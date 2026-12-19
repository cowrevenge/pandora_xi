/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaScrollBar_Calc_10234930.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"

void KaScrollBar_Calc(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)xi_ld32(self + (16)) < (int32_t)xi_ld32(self + (12)))
    {
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (40)));
        goto L_10234a02;
    }
    eax = xi_ld32(self + (16));
    ecx = xi_ld32(self + (12));
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(self + (40));
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (40)));
    if (xi_ld8(self + (41)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (41));
        goto L_102349e8;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (41));
    *out_ebx = ebx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 7u, 0x3eu, 0x8bu, 1u, 0xffffffffu, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(loc_4));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10234978;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)ebx != 3u) goto L_10234978;
    xi_st8(self + (41), (uint8_t)((uint8_t)eax));
    *out_ebx = in_ebx;
    return;
L_10234978: ;
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 7u, 0x3eu, 0x8bu, 0u, 0xffffffffu, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(loc_4));
    t5 = machine_edx;
    if ((uint8_t)t4 != 1u) goto L_10234a06;
    edx = t5;
    if ((uint8_t)loc_4 - 1u > 4u) goto L_10234a06;
    eax = (uint8_t)loc_4 - 1u;
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10234a0cu + eax * 4u));
    switch (t6 - XI_RD)
    {
    case 0x102349a8u: goto L_102349a8;
    case 0x102349b8u: goto L_102349b8;
    case 0x102349c8u: goto L_102349c8;
    case 0x102349d8u: goto L_102349d8;
    case 0x10234a06u: goto L_10234a06;
    default: XI_TRAP(0x102349a1u, "switch");
    }
    return;
L_102349a8: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x16u, edx, edx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return;
L_102349b8: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x17u, edx, edx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return;
L_102349c8: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x18u, edx, edx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return;
L_102349d8: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x19u, edx, edx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return;
L_102349e8: ;
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t7 = pnx_gcall(0x10123a70u, 0x0u, 0u, 0u, 0u, 7u, 0x3eu, 0x8bu, 5u, 0xffffffffu, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(loc_4));
    if ((uint8_t)t7 != 1u) goto L_10234a06;
    if ((uint8_t)ebx != 3u) goto L_10234a06;
L_10234a02: ;
    xi_st8(self + (41), (uint8_t)(0u));
L_10234a06: ;
    *out_ebx = in_ebx;
    return;
}
