![Header](https://capsule-render.vercel.app/api?type=waving&color=0:FF0000,100:282828&height=180&section=header&text=DP%20%2F%20Bit%20Magic%20DP&fontSize=44&fontColor=FFFFFF&animation=fadeIn&fontAlignY=40&desc=Bitmask%20%2B%20Dynamic%20Programming&descAlignY=62&descSize=18)

<h3 align="center">By <a href="https://www.youtube.com/@codestorywithMIK">codestorywithMIK</a></h3>
 
<p align="center">
  <a href="https://github.com/MAZHARMIK/Interview_DS_Algo">
    <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=600&size=22&pause=1000&color=FF4D4D&center=true&vCenter=true&width=600&lines=Bitmask+DP+made+simple;Represent+subsets+as+integers;Learn+free%2C+share+free+%E2%9C%A8" alt="Typing SVG" />
  </a>
</p>
 
<p align="center">
  <img src="https://komarev.com/ghpvc/?username=MAZHARMIK&color=red&style=flat-square&label=Profile+Views" />
  <img src="https://img.shields.io/badge/Topic-DP-red?style=flat-square" />
  <img src="https://img.shields.io/badge/Technique-Bitmask-282828?style=flat-square" />
</p>
 
<p align="center">
  <a href="https://github.com/MAZHARMIK/Interview_DS_Algo/tree/master/DP">⬅️ Back to DP</a> •
  <a href="https://github.com/MAZHARMIK/Interview_DS_Algo">🏠 Main Repo</a> •
  <a href="https://www.youtube.com/@codestorywithMIK">📺 YouTube</a>
</p>
 
---
 
## 🚩 What is Bit Magic DP?
 
When a problem asks you to track **which items from a small set have been chosen**, you can pack that information into a single integer — each bit is one item. This lets you use a `mask` as a DP state.
 
| Idea | Example |
|------|---------|
| 🔢 Mask = subset | `mask = 0b1011` → items 0, 1 and 3 are picked |
| ➕ Add an item | `mask \| (1 << i)` |
| ❓ Check an item | `mask & (1 << i)` |
| ✅ Everything covered | `mask == (1 << n) - 1` |
 
> 💡 **Rule of thumb:** if `n ≤ 20` and you need to remember *which* elements are used, think bitmask DP.
 
---
 
## 📚 Questions
 
<div align="center">
 
| # | Problem | Difficulty | Solution |
|:-:|---------|:----------:|:--------:|
| 1 | [Smallest Sufficient Team (LeetCode 1125)](https://leetcode.com/problems/smallest-sufficient-team/) | ![Hard](https://img.shields.io/badge/Hard-FF4D4D?style=flat-square) | [Link](https://github.com/MAZHARMIK/Interview_DS_Algo/blob/master/DP/Bit%20Magic%20DP/Smallest%20Sufficient%20Team.cpp) |
 
</div>
 
> 🔜 More problems coming soon. Stay tuned!
 
---
 
## 🔗 Connect With Me
 
<p align="center">
  <a href="https://www.youtube.com/@codestorywithMIK"><img src="https://img.shields.io/badge/YouTube-FF0000?style=for-the-badge&logo=youtube&logoColor=white"/></a>
  <a href="https://www.instagram.com/codestorywithmik/"><img src="https://img.shields.io/badge/Instagram-E4405F?style=for-the-badge&logo=instagram&logoColor=white"/></a>
  <a href="https://www.linkedin.com/in/mazhar-imam-khan-95a34ab3"><img src="https://img.shields.io/badge/LinkedIn-0A66C2?style=for-the-badge&logo=linkedin&logoColor=white"/></a>
  <a href="https://twitter.com/CSwithMIK"><img src="https://img.shields.io/badge/Twitter-1DA1F2?style=for-the-badge&logo=twitter&logoColor=white"/></a>
  <a href="https://github.com/MAZHARMIK/Interview_DS_Algo"><img src="https://img.shields.io/badge/GitHub-181717?style=for-the-badge&logo=github&logoColor=white"/></a>
</p>
 
<p align="center">⭐ If this repo helped you, consider giving it a star!</p>
 
![Footer](https://capsule-render.vercel.app/api?type=waving&color=0:282828,100:FF0000&height=120&section=footer)
