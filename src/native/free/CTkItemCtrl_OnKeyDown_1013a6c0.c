/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_OnKeyDown_1013a6c0.h"
#include "CTkItemCtrl_CTkItemCtrl_Close_1013a8d0.h"

void CTkItemCtrl_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1013a6d0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_1013a6d0;
    case 0x1013a6dfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a6df;
    case 0x1013a6e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a6e6;
    case 0x1013a6f0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a6f0;
    case 0x1013a6f4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a6f4;
    case 0x1013a6ffu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a6ff;
    case 0x1013a711u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; goto E_1013a711;
    case 0x1013a71bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a71b;
    case 0x1013a727u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a727;
    case 0x1013a72au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a72a;
    case 0x1013a735u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a735;
    case 0x1013a747u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a747;
    case 0x1013a74fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a74f;
    case 0x1013a759u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a759;
    case 0x1013a763u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a763;
    case 0x1013a76au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a76a;
    case 0x1013a780u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a780;
    case 0x1013a796u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a796;
    case 0x1013a7a1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7a1;
    case 0x1013a7a8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7a8;
    case 0x1013a7b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7b6;
    case 0x1013a7ccu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7cc;
    case 0x1013a7e2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7e2;
    case 0x1013a7f8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a7f8;
    case 0x1013a80eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a80e;
    case 0x1013a815u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1013a815;
    default: break;
    }

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 0x1cu)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_1013a815;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_1013a6d0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1013a81cu + xi_ld8(XI_PTR(unsigned char *, 0x1013a83cu + eax)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1013a83cu + eax));
    switch (t1 - XI_RD)
    {
    case 0x1013a6dfu: goto L_1013a6df;
    case 0x1013a711u: goto L_1013a711;
    case 0x1013a747u: goto L_1013a747;
    case 0x1013a74fu: goto L_1013a74f;
    case 0x1013a759u: goto L_1013a759;
    case 0x1013a796u: goto L_1013a796;
    case 0x1013a80eu: goto L_1013a80e;
    case 0x1013a815u: goto L_1013a815;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_1013a6df: ;
    E_1013a6df: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u)) > 1)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    E_1013a6e6: ;
        t20 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)((uint8_t)((uint8_t)eax - t20)));
        if ((int8_t)((uint8_t)eax - t20) < 1)
        {
    E_1013a6f0: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)(1u));
        }
    }
    E_1013a6f4: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        goto L_1013a815;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_1013a6ff: ;
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    t22 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    *out_eax = eax;
    *out_edx = t21;
    t23 = pnx_gcall_at((pnx_sp0_src - 0x4u), eax, 0x12u, 0u, t22, 0u, 2u, t22, t21);
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    { *out_eax = t23; return; }
L_1013a711: ;
    E_1013a711: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u)) >= (int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    }
    else
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    E_1013a71b: ;
        t15 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)((uint8_t)((uint8_t)ebx + t15)));
        if ((int8_t)((uint8_t)ebx + t15) > (int8_t)edx)
        {
    E_1013a727: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)((uint8_t)edx));
        }
    }
    E_1013a72a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        goto L_1013a815;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    E_1013a735: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    *out_eax = eax;
    *out_edx = t16;
    t18 = pnx_gcall_at((pnx_sp0_src - 0x4u), eax, 0x12u, 0u, t17, 0u, 2u, t17, t16);
    t19 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t19;
    { *out_eax = t18; return; }
L_1013a747: ;
    E_1013a747: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_1013a74f: ;
    E_1013a74f: ;
    t14 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u), (uint8_t)((uint8_t)t14));
    *out_ebx = in_ebx;
    *out_edx = (edx & 0xffffff00u) | t14;
    { *out_eax = eax; return; }
L_1013a759: ;
    E_1013a759: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 == 4u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 4u;
        goto L_1013a780;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 4u;
    E_1013a763: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1013a815;
    }
    E_1013a76a: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 2u;
    *out_ebx = in_ebx;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t12 + 0x18u)), 0x17u, t12, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_1013a780: ;
    E_1013a780: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 1u;
    *out_ebx = in_ebx;
    *out_edx = t13;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t13 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t13, 2u, arg_0x4, arg_0x8); return; }
L_1013a796: ;
    E_1013a796: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
        goto L_1013a815;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    E_1013a7a1: ;
    switch (eax)
    {
    case 0: goto L_1013a7a8;
    case 4: goto L_1013a7b6;
    case 3: goto L_1013a7cc;
    case 1: goto L_1013a7e2;
    case 2: goto L_1013a7f8;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_1013a7a8: ;
    E_1013a7a8: ;
    t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23u));
    *out_eax = t9;
    *out_edx = edx;
    t10 = CTkItemCtrl_CTkItemCtrl_Close(0u, XI_CAST(struct CTkItemCtrl *, (uint32_t)(uintptr_t)(self)), t9, (*out_eax), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xcu), out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t11;
    { *out_eax = t10; return; }
L_1013a7b6: ;
    E_1013a7b6: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 2u;
    *out_ebx = in_ebx;
    *out_edx = t8;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t8 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t8, 2u, arg_0x4, arg_0x8); return; }
L_1013a7cc: ;
    E_1013a7cc: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 1u;
    *out_ebx = in_ebx;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)), 0x17u, t7, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_1013a7e2: ;
    E_1013a7e2: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 4u;
    *out_ebx = in_ebx;
    *out_edx = t6;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t6 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t6, 2u, arg_0x4, arg_0x8); return; }
L_1013a7f8: ;
    E_1013a7f8: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 3u;
    *out_ebx = in_ebx;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t5 + 0x18u)), 0x17u, t5, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_1013a80e: ;
    E_1013a80e: ;
    *out_eax = eax;
    *out_edx = edx;
    t2 = CTkItemCtrl_CTkItemCtrl_Close(0u, XI_CAST(struct CTkItemCtrl *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, (*out_eax), (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0xcu), out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1013a815: ;
    E_1013a815: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
