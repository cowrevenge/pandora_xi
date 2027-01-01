/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_OnKeyDown_10140bc0.h"
#include "CTkMoneyCtrl_Close_i_10140df0.h"

void CTkMoneyCtrl_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q17;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10140bd1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140bd1;
    case 0x10140be0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140be0;
    case 0x10140beeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140bee;
    case 0x10140bf9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140bf9;
    case 0x10140c05u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c05;
    case 0x10140c13u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c13;
    case 0x10140c23u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c23;
    case 0x10140c2bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c2b;
    case 0x10140c33u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c33;
    case 0x10140c4cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c4c;
    case 0x10140c5cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c5c;
    case 0x10140c69u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c69;
    case 0x10140c71u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c71;
    case 0x10140c7bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c7b;
    case 0x10140c82u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c82;
    case 0x10140c99u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140c99;
    case 0x10140cb0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140cb0;
    case 0x10140cbbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140cbb;
    case 0x10140cc2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140cc2;
    case 0x10140cd0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140cd0;
    case 0x10140ce7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140ce7;
    case 0x10140cfeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140cfe;
    case 0x10140d15u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140d15;
    case 0x10140d2cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140d2c;
    case 0x10140d33u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140d33;
    default: break;
    }

    if ((uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u > 0x1cu)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
        edx = in_edx;
        goto L_10140d33;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x4 - 1u;
    E_10140bd1: ;
    switch (eax)
    {
    case 0: goto L_10140be0;
    case 1: goto L_10140c05;
    case 2: goto L_10140c2b;
    case 3: goto L_10140c4c;
    case 4: edx = 4u; goto L_10140cb0;
    case 5: edx = 5u; goto L_10140d2c;
    case 28: edx = 6u; goto L_10140c71;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: edx = 7u; goto L_10140d33;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_10140be0: ;
    E_10140be0: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10140d33;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10140bee: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax - edx));
    if ((int32_t)(eax - edx) >= 0)
    {
        eax = eax - edx;
        goto L_10140d33;
    }
    eax = eax - edx;
L_10140bf9: ;
    E_10140bf9: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10140c05: ;
    E_10140c05: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        goto L_10140d33;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_10140c13: ;
    t20 = eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(t20));
    if ((int32_t)(eax + t21) <= (int32_t)edx)
    {
        eax = t20;
        goto L_10140d33;
    }
    eax = t20;
    E_10140c23: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10140c2b: ;
    E_10140c2b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) <= 1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_10140bf9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10140c33: ;
    q17 = (int64_t)cow_muls(0x66666667u, edx);
    t18 = (uint32_t)((int32_t)cow_qhi(q17) >> 2u);
    t19 = t18 + (t18 >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(t19));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t19;
    { *out_eax = t18 >> 0x1fu; return; }
L_10140c4c: ;
    E_10140c4c: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    t15 = xi_divs(t14, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)));
    t16 = xi_mods(t14, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)));
    if ((int32_t)t15 < 10)
    {
        eax = t15;
        edx = t16;
        edi = t14;
        goto L_10140c69;
    }
    eax = t15;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10140c5c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(esi * 0xau));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = esi * 0xau;
    { *out_eax = eax; return; }
L_10140c69: ;
    E_10140c69: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(edi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_10140c71: ;
    E_10140c71: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 == 4u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 4u;
        goto L_10140c99;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 4u;
    E_10140c7b: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10140d33;
    }
    E_10140c82: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t12 + 0x18u)), 0x17u, t12, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_10140c99: ;
    E_10140c99: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t13 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t13, 2u, arg_0x4, arg_0x8); return; }
L_10140cb0: ;
    E_10140cb0: ;
    if ((uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
        goto L_10140d33;
    }
    eax = (uint32_t)(int16_t)(uint16_t)arg_0x8 - 1u;
    E_10140cbb: ;
    switch (eax)
    {
    case 0: goto L_10140cc2;
    case 4: goto L_10140cd0;
    case 3: goto L_10140ce7;
    case 1: goto L_10140cfe;
    case 2: goto L_10140d15;
    default: XI_TRAP(0u, "switch");
    }
    { *out_eax = 0; return; }
L_10140cc2: ;
    E_10140cc2: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u));
    *out_eax = t9;
    t10 = CTkMoneyCtrl_Close_i(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t9, (*out_eax), edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    { *out_eax = t10; return; }
L_10140cd0: ;
    E_10140cd0: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 2u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t8 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t8, 2u, arg_0x4, arg_0x8); return; }
L_10140ce7: ;
    E_10140ce7: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 1u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)), 0x17u, t7, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_10140cfe: ;
    E_10140cfe: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 4u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t6 + 0x18u)), 0x17u, eax, (uint32_t)(uintptr_t)(self), t6, 2u, arg_0x4, arg_0x8); return; }
L_10140d15: ;
    E_10140d15: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    arg_0x8 = 0u;
    arg_0x4 = 3u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = pnx_gcall_at(pnx_sp0_src, xi_ld32(XI_PTR(unsigned char *, t5 + 0x18u)), 0x17u, t5, (uint32_t)(uintptr_t)(self), edx, 2u, arg_0x4, arg_0x8); return; }
L_10140d2c: ;
    E_10140d2c: ;
    *out_eax = eax;
    t2 = CTkMoneyCtrl_Close_i(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffffffffu, (*out_eax), edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x10u), out_ecx, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10140d33: ;
    E_10140d33: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
