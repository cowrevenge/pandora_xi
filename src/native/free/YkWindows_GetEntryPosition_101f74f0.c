/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f74f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetEntryPosition_101f74f0.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "Yk_FindEntryIndex_101f7430.h"

uint32_t YkWindows_GetEntryPosition(uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Yk_FindEntryIndex(arg1, arg2, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101f750f;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101f750f: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = YkWindows_GetEntryCode(esi);
    t5 = (*out_ecx);
    if (t4 != 0x180u)
    {
        ecx = t5;
        goto L_101f7523;
    }
    eax = t4;
    return eax & 0xffffff00u;
L_101f7523: ;
    *out_ecx = ecx;
    *out_edx = arg6;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, 0x101f7570u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (0)) - xi_ld16(XI_PTR(unsigned char *, 0x103821fau + esi * 0xeu)))));
    xi_st16(XI_PTR(unsigned char *, arg4) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg4) + (0)) - xi_ld16(XI_PTR(unsigned char *, 0x103821fcu + esi * 0xeu)))));
    return (esi * 0xeu & 0xffffff00u) | 1u;
    return eax;
}
