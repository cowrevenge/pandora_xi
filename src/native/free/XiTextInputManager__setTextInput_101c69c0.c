/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c69c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager__setTextInput_101c69c0.h"
#include "FsTextInput_setDecidedString_101b5b60.h"

void XiTextInputManager__setTextInput(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_c;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101c69d0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c69d0;
    case 0x101c69ddu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c69dd;
    case 0x101c69e4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c69e4;
    case 0x101c6a01u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a01;
    case 0x101c6a03u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a03;
    case 0x101c6a27u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a27;
    case 0x101c6a44u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a44;
    case 0x101c6a46u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a46;
    case 0x101c6a6au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a6a;
    case 0x101c6a8cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6a8c;
    case 0x101c6aabu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6aab;
    case 0x101c6acdu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6acd;
    case 0x101c6aefu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6aef;
    case 0x101c6b11u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6b11;
    case 0x101c6b33u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6b33;
    case 0x101c6b55u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6b55;
    case 0x101c6b79u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6b79;
    case 0x101c6b9du: edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6b9d;
    case 0x101c6bc2u: eax = (*out_eax); edx = (*out_edx); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6bc2;
    default: break;
    }
E_101c69c0:
    if (arg1 == 0u) goto L_101c6b9d;
E_101c69d0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - 1u > 0xau) goto L_101c6bc2;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) - 1u;
E_101c69dd:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101c6bc8u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101c69e4u: goto L_101c69e4;
    case 0x101c6a27u: goto L_101c6a27;
    case 0x101c6a6au: goto L_101c6a6a;
    case 0x101c6a8cu: goto L_101c6a8c;
    case 0x101c6aabu: goto L_101c6aab;
    case 0x101c6acdu: goto L_101c6acd;
    case 0x101c6aefu: goto L_101c6aef;
    case 0x101c6b11u: goto L_101c6b11;
    case 0x101c6b33u: goto L_101c6b33;
    case 0x101c6b55u: goto L_101c6b55;
    case 0x101c6b79u: goto L_101c6b79;
    default: XI_TRAP(0x101c69ddu, "switch");
    }
    return;
L_101c69e4: ;
E_101c69e4:
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t36 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t37 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t37;
    loc_c = 8u;
    loc_10 = t35;
    loc_14 = t36;
    loc_1c = t37;
    loc_20 = 0u;
L_101c6a01: ;
E_101c6a01:
    loc_24 = 1u;
L_101c6a03: ;
E_101c6a03:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (12)))), 5u, (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c));
    t38 = (*out_edx);
    FsTextInput_setDecidedString(XI_CAST(unsigned char *, xi_ld32(self + (12))), arg1 + 0x12u, 0u, arg1 + 0x12u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8728), (uint32_t)(arg1));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101c6a27: ;
E_101c6a27:
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    eax = t31;
    loc_c = 0u;
    loc_10 = t29;
    loc_14 = t30;
    loc_1c = t31;
    loc_20 = 0u;
L_101c6a44: ;
E_101c6a44:
    loc_24 = 1u;
L_101c6a46: ;
E_101c6a46:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t33 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t32) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (12)))), 5u, (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(arg1 + 4u), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c));
    t34 = (*out_edx);
    FsTextInput_setDecidedString(XI_CAST(unsigned char *, xi_ld32(self + (12))), arg1 + 0x12u, 0u, t33, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8728), (uint32_t)(arg1));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101c6a6a: ;
E_101c6a6a:
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t28;
    loc_c = 8u;
    loc_10 = t26;
    loc_14 = t27;
    loc_1c = t28;
    loc_20 = 1u;
    goto L_101c6a01;
L_101c6a8c: ;
E_101c6a8c:
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    eax = t25;
    loc_c = 0u;
    loc_10 = t23;
    loc_14 = t24;
    loc_1c = t25;
    loc_20 = 1u;
    goto L_101c6a44;
L_101c6aab: ;
E_101c6aab:
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t22;
    loc_c = 0u;
    loc_10 = t20;
    loc_14 = t21;
    loc_1c = t22;
    loc_20 = 2u;
    goto L_101c6a01;
L_101c6acd: ;
E_101c6acd:
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    eax = t19;
    loc_c = 8u;
    loc_10 = t17;
    loc_14 = t18;
    loc_1c = t19;
    loc_20 = 3u;
    goto L_101c6a44;
L_101c6aef: ;
E_101c6aef:
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t16;
    loc_c = 8u;
    loc_10 = t14;
    loc_14 = t15;
    loc_1c = t16;
    loc_20 = 4u;
    goto L_101c6a01;
L_101c6b11: ;
E_101c6b11:
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    eax = t13;
    loc_c = 0u;
    loc_10 = t11;
    loc_14 = t12;
    loc_1c = t13;
    loc_20 = 4u;
    goto L_101c6a44;
L_101c6b33: ;
E_101c6b33:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t10;
    loc_c = 8u;
    loc_10 = t8;
    loc_14 = t9;
    loc_1c = t10;
    loc_20 = 5u;
    goto L_101c6a01;
L_101c6b55: ;
E_101c6b55:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    eax = t7;
    loc_c = 8u;
    loc_10 = t5;
    loc_14 = t6;
    loc_1c = t7;
    loc_20 = 5u;
    loc_24 = 0u;
    goto L_101c6a46;
L_101c6b79: ;
E_101c6b79:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1692));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1688));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (920));
    edx = t4;
    loc_c = 0xau;
    loc_10 = t2;
    loc_14 = t3;
    loc_1c = t4;
    loc_20 = 5u;
    loc_24 = 0u;
    goto L_101c6a03;
L_101c6b9d: ;
E_101c6b9d:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (12)))), 3u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (8728), (uint32_t)(0u));
L_101c6bc2: ;
E_101c6bc2:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
