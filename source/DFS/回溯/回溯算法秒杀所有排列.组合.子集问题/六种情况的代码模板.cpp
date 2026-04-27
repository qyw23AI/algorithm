#include<vector>
#include<iostream>
#include<algorithm>
using namespace std;
vector<int> track;
vector<int> nums;
// 形式一、元素无重不可复选，即 nums 中的元素都是唯一的，每个元素最多只能被使用一次，backtrack 核心代码如下：
void backtrack(vector<int>& nums, int start){
    //子集/组合
    for(int i=start;i<nums.size();i++){
        track.push_back(nums[i]);
        backtrack(nums, i+1);
        track.pop_back();
    }
}

void backtrack(vector<int>& nums, vector<bool> used){
    //排列
    for(int i=0;i<nums.size();i++){
        if(used[i]){
            continue;
        }
        track.push_back(nums[i]);
        used[i]=true;
        backtrack(nums,used);
        track.pop_back();
        used[i]=false;
    }
}

// 形式二、元素可重不可复选，即 nums 中的元素可以存在重复，每个元素最多只能被使用一次，其关键在于排序和剪枝，backtrack 核心代码如下：
//保持元素顺序，这样可以通过相对位置进行重复元素的区分遍历
std::sort(nums.begin(), nums.end());
void backtrack(vector<int>& nums, int start){
    // 子集/组合
    // 使用相对位置来进行剪枝，在 i > start 的情况，也就是并非当前（层级选取的第一个元素）,
    // 如果该元素和上一个相同，则为重复（即同层剪枝）
    //这里一定不能是i==start，因为这样就会start-1,导致和上一层的进行比较
    for(int i = start; i < nums.size(); i++){
        if(i > start && nums[i] == nums[i - 1]){
            continue; 
        }
        track.push_back(nums[i]);
        // 注意：不可复选通常意味着下一层从 i+1 开始
        backtrack(nums, i + 1); 
        track.pop_back();
    }
}

std::sort(nums.begin(),nums.end());
// 1 2 2 2 3 3 
// 保证相同元素的排列顺序是相同的，这样得到的结果就是可重不复选
// 也就是要保证前面的相同元素一定要先进行排列，否则是重复的
void bakctrack(vector<int>& nums, vector<bool> used){
   //排列
   //使用相对位置剪枝， 保证相同元素排列先后顺序一定固定，前面的一定先被排列
   //即 (i>0 && nums[i-1]==nums[i] && !used[i-1]) 进行剪枝
   for(int i=0; i<nums.size();i++){
        if(i>0&& nums[i-1]==nums[i]&& !used[i-1]){
            continue;
        }
        track.push_back(nums[i]);
        used[i]=true;
        backtrack(nums, used);
        used[i]=false;
        track.pop_back();
    } 
}
// 形式三、元素无重可复选，即 nums 中的元素都是唯一的，每个元素可以被使用若干次，只要删掉去重逻辑即可，backtrack 核心代码如下：
void backtrack(vector<int>& nums, int start){
     //子集/组合
     for(int i=start;i<nums.size();i++){
        track.push_back(nums[i]);
        backtrack(nums,i);
        track.pop_back();
     }
}

void backtrack(vector<int>& nums, vector<bool> used){
    //排列
    for (int i = 0; i < nums.size(); i++)
    {
        track.push_back(num[i]);
        backtrack(nums[i]);
        track.pop_back();
    }
    
}