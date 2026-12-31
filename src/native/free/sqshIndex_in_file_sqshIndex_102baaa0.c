/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102baaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshIndex_in_file_sqshIndex_102baaa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshIndex_shared_step_102ba6b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshIndexDestroy_102ba660.h"

uint32_t sqshIndex_in_file_sqshIndex(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102baaadu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102baaad;
    case 0x102baab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102baab8;
    case 0x102baad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102baad0;
    case 0x102baaf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102baaf1;
    case 0x102bab03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; sf = in_sf; goto E_102bab03;
    case 0x102bab06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bab06;
    case 0x102bab11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bab11;
    case 0x102bab25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab25;
    case 0x102bab30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab30;
    case 0x102bab35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bab35;
    case 0x102bab37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bab37;
    case 0x102bab42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102bab42;
    case 0x102bab6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab6c;
    case 0x102bab6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab6f;
    case 0x102bab7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab7a;
    case 0x102bab7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab7b;
    case 0x102bab85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_102bab85;
    case 0x102bab8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bab8a;
    default: break;
    }
E_102baaa0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x18 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
    }
    else
    {
        ebp = arg_0x18;
E_102baaad:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
        t1 = arg_0x4;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(arg_0x8), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
        eax = t2;
E_102baab8:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t3 = arg_0xc;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        arg_0x4 = (uint32_t)(eax);
        pnx_esp = pnx_sp0_src - 0x10u;

        (game_in_file_sqshIndex_shared_step(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(24)), t3, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), (*out_edx), esi, 0u, (pnx_esp - 0x14u), eax, t3, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        esi = eax;
E_102baad0:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13bu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c24e0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xcu));
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - arg_0x18;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
        t5 = arg_0x14;
        t6 = arg_0x18;
        xi_st32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)(t4));
        *out_eax = t4;
        *out_ecx = t5;
        pnx_esp = pnx_sp0_src - 0x20u;

        t7 = (SqMem_AllocZeroed(xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        eax = t7;
        ecx = t8;
E_102baaf1:
        t9 = arg_0x10;
        xi_st32(XI_PTR(unsigned char *, t9) + (0), (uint32_t)(eax));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            edx = t9;
            ebx = in_ebx;
        }
        else
        {
            edx = t9;
E_102bab03:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
            ebx = 0u;
            edi = 0u;
            loc_10 = in_ebx;
L_102bab06: ;
E_102bab06:
            if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 4u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 4u));
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 4u)) < 0;
E_102bab35:
                if (!sf)
                {
E_102bab42:
                    xi_st32(XI_PTR(unsigned char *, ebp + edi * 4u), (uint32_t)(eax - 1u));
                    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4)))) * 0xcu;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
                    t16 = eax * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0)) - 0xcu;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
                    *out_ecx = arg_0x10;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
                    t17 = arg_0x10;
                    t18 = xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0));
                    pnx_esp = pnx_sp0_src - 0x10u;

                    (sq_vec3_copy(XI_CAST(uint32_t *, t16), XI_CAST(uint32_t *, t15)), 0u);
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    ecx = t19;
                    edx = t20;
E_102bab6c: ;
                }
                else
                {
E_102bab37:
                    xi_st32(XI_PTR(unsigned char *, ebp + edi * 4u), (uint32_t)(0xffffffffu - eax));
                    ecx = 0xffffffffu - eax;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 4u));
E_102bab11:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x13fu));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c24e0u));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b379cu));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;

                t10 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
E_102bab25:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c2510u));
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;

                sq_debug_printf(0x103c2510u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t13 = (*out_ecx);
                t14 = (*out_edx);
                ecx = t13;
                edx = t14;
E_102bab30: ;
            }
E_102bab6f:
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)))
            {
                ebx = ebx + 0xcu;
                edi = edi + 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_102bab06;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_102bab7a:
            ebx = xi_ld32(pnx_sp0 + (-16));
        }
E_102bab7b:
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        t21 = (sqshIndexDestroy((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
E_102bab85:
        esi = xi_ld32(pnx_sp0 + (-8));
        edi = xi_ld32(pnx_sp0 + (-12));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_102bab8a:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
}
