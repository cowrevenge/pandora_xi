/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8a03.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_BeginScene_102e8a03.h"

uint32_t CD3DXRenderToEnvMap_BeginScene(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e8a1cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102e8a1c;
    case 0x102e8a2au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a2a;
    case 0x102e8a2cu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102e8a2c;
    case 0x102e8a33u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102e8a33;
    case 0x102e8a4bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a4b;
    case 0x102e8a4fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a4f;
    case 0x102e8a66u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a66;
    case 0x102e8a6eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e8a6e;
    case 0x102e8a7bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a7b;
    case 0x102e8a89u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a89;
    case 0x102e8a90u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8a90;
    case 0x102e8aa5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8aa5;
    case 0x102e8aadu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8aad;
    case 0x102e8ab4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8ab4;
    case 0x102e8ac2u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8ac2;
    case 0x102e8aceu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8ace;
    case 0x102e8ad0u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8ad0;
    case 0x102e8ad9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8ad9;
    case 0x102e8ae0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8ae0;
    case 0x102e8ae5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8ae5;
    case 0x102e8af8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8af8;
    case 0x102e8afcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8afc;
    case 0x102e8b0au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b0a;
    case 0x102e8b1du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b1d;
    case 0x102e8b25u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b25;
    case 0x102e8b2eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b2e;
    case 0x102e8b3au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b3a;
    case 0x102e8b3eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_102e8b3e;
    case 0x102e8b53u: eax = (*out_eax); edx = (*out_edx); goto E_102e8b53;
    default: break;
    }
E_102e8a03:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (1120));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (t1 != 1u) goto L_102e8a2c;
E_102e8a1c:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t2 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t2));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0)))), (uint32_t)(uintptr_t)(t2), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    t3 = (*out_edx);
    edx = t3;
E_102e8a2a:
L_102e8a7b: ;
E_102e8a7b:
    t21 = xi_ld32(pnx_sp0 + (-32)) & 1u;
    t22 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(self + (1132), (uint32_t)(t21));
    if (t22 & 1u) goto L_102e8ab4;
E_102e8a89:
    t23 = xi_ld32(self + (32));
    if (t23 != 0u) goto L_102e8aad;
E_102e8a90:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t24 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t24));
    t25 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t25));
    t26 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t26));
    *out_eax = t26;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    t28 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (100))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u))));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_102e8aa5:
    if ((int32_t)eax < 0) goto L_102e8b53;
L_102e8aad: ;
E_102e8aad:
    t30 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t30));
    loc_8 = t30;
L_102e8ad9: ;
E_102e8ad9:
    t37 = xi_ld32(self + (36));
    if (t37 != 0u) goto L_102e8afc;
E_102e8ae0:
    t38 = xi_ld32(self + (20));
    if (t38 == 0u) goto L_102e8afc;
E_102e8ae5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t39 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t39));
    t40 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t40));
    t41 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t41));
    *out_eax = t41;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    t43 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (104))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t39), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u))));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_102e8af8:
    if ((int32_t)eax < 0) goto L_102e8b53;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102e8afc: ;
E_102e8afc:
    t45 = xi_ld32(self + (36));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_8));
    t46 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t46));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (124))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t46), (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(t45));
E_102e8b0a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x474u));
    t47 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t47));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x474u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (160))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x474u)));
    t48 = (*out_edx);
    edx = t48;
E_102e8b1d:
    t49 = xi_ld32(self + (1132));
    if (t49 != 0u)
    {
E_102e8b25:
        t50 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t50));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0))), (uint32_t)(uintptr_t)(t50));
        t51 = (*out_edx);
        edx = t51;
    }
E_102e8b2e:
    t52 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t52));
    *out_eax = t52;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    t53 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0))) + (136))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0)))), (uint32_t)(uintptr_t)(t52));
    eax = t53;
E_102e8b3a:
    if ((int32_t)eax >= 0)
    {
E_102e8b3e:
        t54 = arg_0x4;
        xi_st32(self + (1124), (uint32_t)(t54));
        xi_st32(self + (1128), (uint32_t)(1u));
        eax = 0u;
    }
L_102e8b53: ;
E_102e8b53:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102e8a2c: ;
E_102e8a2c:
    t4 = xi_ld32(self + (48));
    if (t4 != 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_8 = 0u;
        goto L_102e8a6e;
    }
E_102e8a33:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t5 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    t6 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    t7 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
    t8 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    t10 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 1u, (uint32_t)(uintptr_t)(t5), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u))));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102e8a4b:
    if ((int32_t)eax >= 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102e8a6e;
    }
E_102e8a4f:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t12 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t13 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t13));
    t14 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t14));
    t15 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    t17 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 0u, (uint32_t)(uintptr_t)(t12), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u))));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102e8a66:
    if ((int32_t)eax < 0) goto L_102e8b53;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102e8a6e: ;
E_102e8a6e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t19 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))), (uint32_t)(uintptr_t)(t19), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    t20 = (*out_edx);
    edx = t20;
    goto L_102e8a7b;
L_102e8ab4: ;
E_102e8ab4:
    t31 = xi_ld32(self + (1120));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    if (t31 != 1u)
    {
E_102e8ad0:
        t35 = xi_ld32(self + (48));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t35));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0)))), (uint32_t)(uintptr_t)(t35), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t36 = (*out_edx);
        edx = t36;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_102e8ac2:
        t32 = arg_0x4;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t32));
        t33 = xi_ld32(self + (52));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (52))) + (0)))), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t34 = (*out_edx);
        edx = t34;
E_102e8ace:
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    goto L_102e8ad9;
    return eax;
}
