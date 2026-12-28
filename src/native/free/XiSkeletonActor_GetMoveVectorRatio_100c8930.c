/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c8930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetMoveVectorRatio_100c8930.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetMoveMode_100844e0.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"

void XiSkeletonActor_GetMoveVectorRatio(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
double d12;
    double d15;
    double d19;
    double d20;
    double d32;
    double d45;
    double d46;
    double d49;
    double d54;
    double d55;
    double d58;
    double d62;
    double d65;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t loc_8;
    double loc_8_f;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t64;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c8946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c8946;
    case 0x100c894eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c894e;
    case 0x100c895bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100c895b;
    case 0x100c8962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8962;
    case 0x100c896bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c896b;
    case 0x100c8979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8979;
    case 0x100c8980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8980;
    case 0x100c8989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8989;
    case 0x100c89a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100c89a4;
    case 0x100c89aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100c89ae;
    case 0x100c89b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100c89b6;
    case 0x100c89c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c89c0;
    case 0x100c89cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c89cf;
    case 0x100c89d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c89d9;
    case 0x100c89e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c89e7;
    case 0x100c89f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_100c89f3;
    case 0x100c89fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c89fa;
    case 0x100c8a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a02;
    case 0x100c8a06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a06;
    case 0x100c8a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a0d;
    case 0x100c8a15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a15;
    case 0x100c8a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a1d;
    case 0x100c8a2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100c8a2c;
    case 0x100c8a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a36;
    case 0x100c8a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8a41;
    case 0x100c8a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8a53;
    case 0x100c8a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100c8a6e;
    case 0x100c8a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a81;
    case 0x100c8a8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a8e;
    case 0x100c8a95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a95;
    case 0x100c8a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8a9d;
    case 0x100c8aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8aa1;
    case 0x100c8aa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8aa8;
    case 0x100c8ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8ab0;
    case 0x100c8ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8ab4;
    case 0x100c8abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8abe;
    case 0x100c8acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8acd;
    case 0x100c8ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8ad3;
    case 0x100c8addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8add;
    case 0x100c8aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8aec;
    case 0x100c8af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8af0;
    case 0x100c8b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100c8b01;
    case 0x100c8b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100c8b09;
    case 0x100c8b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b13;
    case 0x100c8b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8b22;
    case 0x100c8b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8b2c;
    case 0x100c8b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b30;
    case 0x100c8b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b46;
    case 0x100c8b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100c8b4a;
    case 0x100c8b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100c8b54;
    case 0x100c8b5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b5c;
    case 0x100c8b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b6b;
    case 0x100c8b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b80;
    case 0x100c8b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b8f;
    case 0x100c8b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100c8b97;
    default: break;
    }
E_100c8930:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (772))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100c8946:
    if ((uint8_t)eax == 0u)
    {
        loc_c = in_esi;
        loc_8 = 0u;
        goto L_100c8a2c;
    }
E_100c894e:
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) != 0u)
    {
        loc_c = in_esi;
        loc_8 = 0u;
        goto L_100c8a2c;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
E_100c895b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = (uint32_t)(uintptr_t)((XiActor_GetMoveMode((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100c8962:
    if (eax == 1u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100c8a2c;
    }
E_100c896b:
    if (xi_ld8(self + (257)) != 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100c8a2c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (257));
E_100c8979:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100c8980:
    if (eax == 4u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_100c8a2c;
    }
E_100c8989:
    t8 = xi_ld32(self + (1428));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
    if (!(cow_bits2f(t8) <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(t8), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_8 = t8;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(t8), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_8 = t8;
E_100c89a4:
        if (xi_ld8(self + (248)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (248));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (248));
E_100c89ae:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3eaaaaabu));
            loc_8 = 0x3eaaaaabu;
        }
    }
E_100c89b6:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t9 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t10 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (416))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t10;
    edx = t11;
    x0 = d12;
E_100c89c0:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    }
    else
    {
E_100c89cf:
        *out_eax = xi_ld32(self + (0));
        t13 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t14 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (416))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        d15 = xi_fpop(pnx_st, pnx_top);
        eax = t14;
        x0 = d15;
E_100c89d9:
        t16 = xi_ld32(self + (0));
        arg_0x4 = xi_as_u32((float)((float)x0));
        *out_eax = eax;
        *out_edx = t16;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (424))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t18 = (*out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        eax = t17;
        edx = t18;
        x0 = d19;
E_100c89e7:
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) / x0) * (double)xi_ldf32(pnx_sp0 + (-8)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d20));
        loc_8_f = (double)(float)d20;
    }
E_100c89f3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t21 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_100c89fa:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t23 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (pnx_esp - 0x8u), eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100c8a02:
    if ((uint8_t)eax != 0u) goto L_100c8a1d;
E_100c8a06:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t25 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_100c8a0d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t27 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_100c8a15:
    if ((uint8_t)eax == 0u) goto L_100c8b4a;
L_100c8a1d: ;
E_100c8a1d:
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (XI_GLOBAL(double, 0x10331370u)));
L_100c8b46: ;
E_100c8b46:
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x0));
L_100c8b4a: ;
E_100c8b4a:
    *out_eax = xi_ld32(self + (0));
    t63 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t64 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (332))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t64;
E_100c8b54:
    if ((uint8_t)eax == 0u)
    {
        x0 = (double)xi_ldf32(pnx_sp0 + (-8));
        goto L_100c8b80;
    }
    x0 = (double)xi_ldf32(pnx_sp0 + (-8));
E_100c8b5c:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_100c8b97;
E_100c8b6b:
    d65 = (double)(XI_GLOBAL(float, 0x1032961cu));
    xi_stf32(self + (2084), (float)((float)d65));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, d65);
    return;
L_100c8a2c: ;
E_100c8a2c:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t29 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t30 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (412))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_100c8a36:
    if ((uint8_t)eax == 0u)
    {
        eax = arg_0x4;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8));
E_100c8a53:
        d32 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        x1 = d32;
        x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, x0 * x0)) + xi_fr(pnx_fcw, d32 * d32))));
    }
    else
    {
        eax = arg_0x4;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (8));
E_100c8a41:
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
        x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, x0 * x0))));
    }
E_100c8a6e:
    arg_0x4 = (float)((float)x0);
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a1a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
        goto L_100c8a8e;
    }
E_100c8a81:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    goto L_100c8b4a;
L_100c8a8e: ;
E_100c8a8e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t33 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100c8a95:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t35 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (pnx_esp - 0x8u), eax));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100c8a9d:
    if ((uint8_t)eax != 0u) goto L_100c8ad3;
E_100c8aa1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t37 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_100c8aa8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t39 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), eax));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_100c8ab0:
    if ((uint8_t)eax != 0u) goto L_100c8ad3;
E_100c8ab4:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t41 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t42 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (424))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    d45 = xi_fpop(pnx_st, pnx_top);
    eax = t42;
    ecx = t43;
    edx = t44;
    x0 = d45;
E_100c8abe:
    d46 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d46));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t47 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    eax = t47;
    edx = t48;
    x0 = d49;
E_100c8acd:
    x0 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-4)));
L_100c8af0: ;
E_100c8af0:
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x0));
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
        loc_4_f = (double)(float)x0;
E_100c8b09:
        *out_eax = eax;
        *out_edx = xi_ld32(self + (0));
        t59 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t60 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (416))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t61 = (*out_edx);
        d62 = xi_fpop(pnx_st, pnx_top);
        eax = t60;
        edx = t61;
        x0 = d62;
E_100c8b13:
        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
E_100c8b2c:
            x0 = (double)xi_ldf32(pnx_sp0 + (-8));
        }
        else
        {
E_100c8b22:
            x0 = xi_fr(pnx_fcw, (double)arg_0x4 / (double)xi_ldf32(pnx_sp0 + (-4)));
        }
    }
    else
    {
E_100c8b01:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_100c8b30:
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (2084)) * (double)(XI_GLOBAL(float, 0x10329d34u))) + xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329ce4u))));
    goto L_100c8b46;
L_100c8ad3: ;
E_100c8ad3:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t50 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t51 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (424))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    d54 = xi_fpop(pnx_st, pnx_top);
    eax = t51;
    ecx = t52;
    edx = t53;
    x0 = d54;
E_100c8add:
    d55 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10331368u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d55));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t56 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t57 = (*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t56;
    edx = t57;
    x0 = d58;
E_100c8aec:
    x0 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-4)));
    goto L_100c8af0;
L_100c8b80: ;
E_100c8b80:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
    {
E_100c8b8f:
        x0 = (double)(XI_GLOBAL(float, 0x10329d38u));
    }
L_100c8b97: ;
E_100c8b97:
    xi_stf32(self + (2084), (float)((float)x0));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}
