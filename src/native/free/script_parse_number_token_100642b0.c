/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100642b0 */
#define XI_TYPED
#include "script_parse_number_token_100642b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_100644a0_100644a0.h"
#include "script_define_set_int_100643b0.h"
#include "script_define_set_name_10064360.h"
#include "script_define_set_name_wrapper_100643d0.h"
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"

/* not converted yet: fn_10313922 */
#ifdef XI_JUDGE32
#include "fn_10313922_10313922.h"
#ifdef XI_STACK
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10313922(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(fn_10313922)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10313922(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10313922(sp, ...) (fn_10313922)(__VA_ARGS__)
#endif
void script_parse_number_token(uint32_t pnx_entry, struct o_100642b0_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100642b0_1 *machine_ebx, uint32_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100642cb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100642d9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100642ef;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_100642fb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10064313;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10064335;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1006433b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10064345;
        case 9:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10064352;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10064355;
        default:
            break;
    }
E_100642b0:;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-20) script_define_set_name((struct o_10064360_0 *)self, arg1, in_df, edi, 0u)), 0u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (arg2 == 0)
    {
        goto L_10064355;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_100642cb:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t4 = (script_eval_logical_expression_shared_step_c(arg2, out_eax), (*out_eax));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100642ef;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_100642d9:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((uint32_t)fn_10313922(-20, ecx, arg2, 0u, 0u, edi, edx, 0u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx));
    t8 = (uint32_t)(*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-24) script_define_set_name_wrapper(self, arg1, cow_f2bits((double)((float)d9)), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100642ef:;
E_100642ef:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t10 = (script_eval_logical_expression_shared_step_b(arg2, out_eax), (uint32_t)(*out_eax));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_10064313;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_100642fb:;
    *out_ebx = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t13 = (uint32_t)(XI_AT(-20) fn_100644a0(arg2, eax, out_ecx, out_edx));
    t14 = (uint32_t)(*out_edx);
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-24) script_define_set_int(self, arg1, t13, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10064313:;
E_10064313:;
    self->f_10 = 3u;
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    *out_eax = (uint32_t)eax;
    t15 = (XI_AT(-20) Allocator_Generic(XI_ROOM(~((uint32_t)ecx)), out_eax, out_ecx, out_edx));
    self->f_18 = t15;
    if (t15 != 0)
    {
        eax = t15;
    E_10064335:;
        ecx = arg2;
        edx = (uint32_t)eax - (uint32_t)arg2;
    L_1006433b:;
    E_1006433b:;
        t16 = *((uint8_t *)ecx);
        ((uint8_t *)ecx)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t16);
        if (((uint8_t)t16) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t16;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            goto L_1006433b;
        }
    }
E_10064345:;
    if (arg3 == 5u)
    {
    E_10064352:;
        self->f_10 = 5u;
    }
L_10064355:;
E_10064355:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef fn_10313922
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_parse_number_token(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a18) script_parse_number_token(((a0) == 0x100642cbu ? 1u : (a0) == 0x100642d9u ? 2u : (a0) == 0x100642efu ? 3u : (a0) == 0x100642fbu ? 4u : (a0) == 0x10064313u ? 5u : (a0) == 0x10064335u ? 6u : (a0) == 0x1006433bu ? 7u : (a0) == 0x10064345u ? 8u : (a0) == 0x10064352u ? 9u : (a0) == 0x10064355u ? 10u : 0u), (struct o_100642b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (struct o_100642b0_1 *)(uintptr_t)(a16), (a17), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
