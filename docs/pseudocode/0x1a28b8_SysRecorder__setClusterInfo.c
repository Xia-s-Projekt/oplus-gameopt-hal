
/* SysRecorder::setClusterInfo(std::vector<ClusterInfo, std::allocator<ClusterInfo> >) */

void __thiscall
SysRecorder::setClusterInfo
          (SysRecorder *this,vector<ClusterInfo,std::allocator<ClusterInfo>> *param_2)

{
  if ((vector<ClusterInfo,std::allocator<ClusterInfo>> *)(this + 0x328) != param_2) {
    std::vector<ClusterInfo,std::allocator<ClusterInfo>>::assign<ClusterInfo*>
              ((vector<ClusterInfo,std::allocator<ClusterInfo>> *)(this + 0x328),
               *(ClusterInfo **)param_2,*(ClusterInfo **)(param_2 + 8));
    return;
  }
  return;
}

