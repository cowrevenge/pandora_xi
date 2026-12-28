/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103173d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103173d1_103173d1.h"
#include "fn_10317480_10317480.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_fltin2_1031ed6b_1031ed6b.h"
#include "free_isctype_10315180_10315180.h"

uint32_t fn_103173d1(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d10;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x103173deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103173de;
    case 0x103173e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103173e7;
    case 0x103173f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103173f2;
    case 0x103173f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103173f6;
    case 0x10317405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317405;
    case 0x10317409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317409;
    case 0x1031740cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031740c;
    case 0x10317416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10317416;
    case 0x10317422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10317422;
    case 0x1031742cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1031742c;
    case 0x10317433u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10317433;
    case 0x1031743cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1031743c;
    case 0x10317442u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10317442;
    case 0x10317446u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10317446;
    case 0x1031744bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1031744b;
    case 0x10317456u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10317456;
    case 0x10317458u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10317458;
    case 0x10317460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10317460;
    case 0x1031746bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_1031746b;
    case 0x10317470u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10317470;
    case 0x10317474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10317474;
    case 0x10317477u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10317477;
    default: break;
    }
E_103173d1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
    loc_4 = in_ebp;
    loc_28 = in_esi;
    loc_2c = in_edi;
L_103173de: ;
E_103173de:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
E_103173f6:
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_103173e7:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
        *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t2 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), t1, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x10u), t1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
E_103173f2:
        ecx = 8u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
E_10317405:
    if (eax == 0u) goto L_1031740c;
E_10317409:
    esi = esi + 1u;
    goto L_103173de;
L_1031740c: ;
E_1031740c:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t4 = fn_10317480(esi, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10317416:
    t6 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
    pnx_esp = pnx_sp0_src - 0x30u;
    t7 = (free_fltin2_1031ed6b(0u, XI_CAST(unsigned char *, t6), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), in_ebx, in_edi, edx, esi, in_ebp, in_ebx, in_edi, (pnx_esp - 0x14u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t7;
E_10317422:
    if (arg2 != 0u)
    {
E_1031742c:
        t8 = esi + xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t8));
    }
E_10317433:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x240u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10317446:
        if ((edx & 0x81u) == 0u) goto L_1031746b;
E_1031744b:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0x2du)
        {
            x0 = (XI_GLOBAL(double, 0x103d2fecu));
        }
        else
        {
            x0 = (XI_GLOBAL(double, 0x103d2fecu));
E_10317456:
            x0 = -x0;
        }
L_10317458: ;
E_10317458:
        xi_stf64(pnx_sp0 + (-12), (double)(x0));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t9 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        eax = t9;
E_10317460:
        d10 = xi_ldf64(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x22u));
        x0 = d10;
    }
    else
    {
E_1031743c:
        if (arg2 == 0u)
        {
            x0 = 0.0;
        }
        else
        {
E_10317442:
            xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(arg1));
            x0 = 0.0;
        }
    }
L_10317477: ;
E_10317477:
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_1031746b: ;
E_1031746b:
    if (!(edx >> 8u & 1u)) goto L_10317474;
E_10317470:
    x0 = 0.0;
    goto L_10317458;
L_10317474: ;
E_10317474:
    x0 = xi_ldf64(XI_PTR(unsigned char *, eax) + (16));
    goto L_10317477;
    return eax;
}
