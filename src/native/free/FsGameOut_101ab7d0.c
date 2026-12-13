/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameOut_101ab7d0.h"
#include "FsConfig_saveConfig_101953f0.h"
#include "FsUserDataArchive_saveAll_101b9ff0.h"
#include "XiFileManager_touchUserDirectory_101c4cf0.h"

void FsGameOut(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = FsUserDataArchive_saveAll(XI_CAST(unsigned char *, ecx), in_eax, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106626ccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106626ccu));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (FsConfig_saveConfig(ecx, eax, machine_edx, 0u, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (XiFileManager_touchUserDirectory(eax, ecx, edx), 0u);
    }
    return;
}
