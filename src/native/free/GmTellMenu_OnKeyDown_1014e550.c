/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GmTellMenu_OnKeyDown_1014e550.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

void GmTellMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (86)) > 0)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_1014e600;
    }
    eax = xi_ld32(self + (8));
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
        goto L_1014e5dc;
    }
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014e608u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014e57bu: goto L_1014e57b;
    case 0x1014e5a9u: goto L_1014e5a9;
    case 0x1014e5c5u: goto L_1014e5c5;
    case 0x1014e5ceu: goto L_1014e5ce;
    case 0x1014e5dcu: edx = in_edx; ebx = in_ebx & 0xffffff00u; goto L_1014e5dc;
    default: XI_TRAP(0x1014e574u, "switch");
    }
    return;
L_1014e57b: ;
    if ((int16_t)xi_ld16(self + (48)) >= (int32_t)(xi_ld32(self + (36)) - 1u))
    {
        edx = (uint32_t)(int16_t)xi_ld16(self + (48));
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(self + (48));
        ecx = xi_ld32(self + (36)) - 1u;
        t5 = xi_ld16(self + (50));
        xi_st16(self + (48), (uint16_t)((uint16_t)(eax + 1u)));
        if ((int32_t)((uint32_t)(int16_t)(eax + 1u) - (uint32_t)(int16_t)t5) < 3)
        {
            edx = (uint32_t)(int16_t)t5;
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | t5;
            edx = (uint32_t)(int16_t)t5;
            xi_st16(self + (50), (uint16_t)((uint16_t)(ecx + 1u)));
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
    }
L_1014e5dc: ;
    if ((int16_t)edi <= (int32_t)xi_ld32(self + (36)))
    {
        eax = xi_ld32(self + (36));
        ecx = (uint32_t)(int16_t)edi;
        goto L_1014e5f7;
    }
    eax = xi_ld32(self + (36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(eax, 0u);
    t7 = machine_edx;
    *out_edx = t7;
    return;
L_1014e5a9: ;
    if ((int16_t)xi_ld16(self + (48)) <= 0)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | xi_ld16(self + (48));
        t4 = xi_ld16(self + (50));
        xi_st16(self + (48), (uint16_t)((uint16_t)(eax - 1u)));
        if ((int16_t)(eax - 1u) < (int16_t)t4)
        {
            eax = eax - 1u;
            xi_st16(self + (50), (uint16_t)((uint16_t)eax));
        }
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    goto L_1014e5dc;
L_1014e5c5: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(void))(uintptr_t)0x1014e1d0u)();
    t3 = machine_edx;
    edx = t3;
    ebx = in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5ce: ;
    xi_st16(self + (1352), (uint16_t)(0xffu));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (SetMusicTrackVolume_B((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    edx = t2;
    ebx = in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5f7: ;
    if ((uint8_t)ebx != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        t8 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
L_1014e600: ;
    *out_edx = edx;
    return;
}
