/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ed80 */
#define XI_TYPED
#include "FsBufferedLog_dtor_1018ed80.h"
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsLogPage_AddString_1018e4d0.h"
#include "FsLogPage_AllocBuffer_1018e1a0.h"

void FsBufferedLog_dtor(uint32_t pnx_entry, struct o_1018ed80_1 *self, uintptr_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_1018ed80_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    struct o_1018ed80_19 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1018ebf0_v4 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018ed94;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edad;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edb2;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edb9;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edc5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edda;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018ede3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018eded;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1018edf4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1018ed80_19 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018ee12;
        default:
            break;
    }
    *out_eax = arg1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-12) FsLogPage_AddString(0u, self->f_4, (struct o_10001520_v178 *)arg1, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1018ed94:;
        t3 = self->f_4;
        *out_eax = eax;
        t4 = (XI_AT(-16) FsBufferedLog_flush_pages_to_file((uintptr_t)self->f_c, (struct o_1018e8d0_1 *)t3, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        if (self->f_c->f_60 == 0u)
        {
            edi = t4;
            goto L_1018ede3;
        }
        edx = (uintptr_t)self->f_c;
        edi = t4;
    E_1018edad:;
        if (((int32_t)self->f_10) >= ((int32_t)edi))
        {
            goto L_1018ede3;
        }
    E_1018edb2:;
        if (self->f_18 == 0u)
        {
            eax = self->f_18;
        }
        else
        {
            eax = self->f_18;
        E_1018edb9:;
            t5 = self->f_1c;
            *out_eax = eax;
            *out_edx = edx;
            t6 = XI_CALL_AT(-8, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)t5);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    E_1018edc5:;
        t8 = self->f_c;
        self->f_10 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (FsBufferedLog_pager_is_loaded((struct o_1018e7d0_0 *)t8, 0u, &pnx_callee_eax), pnx_callee_eax);
        }
        t10 = ((struct o_1018ed80_19 *)(*out_ecx));
        t11 = (*out_edx);
        if (((uint8_t)t9) != 0u)
        {
            eax = t9;
        }
        else
        {
            eax = t9;
            ecx = (uintptr_t)t10;
            edx = t11;
        E_1018edda:;
            *out_eax = eax;
            t12 = (XI_AT(-16) FsBufferedLog_load_page_from_file((struct o_1018e800_0 *)((struct o_1018ed80_19 *)ecx), 0u, in_df, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t12;
        }
    L_1018edf4:;
    E_1018edf4:;
        t15 = (uint32_t)self->f_8 - (uint32_t)edi;
        t16 = self->f_4;
        self->f_8 = t15;
        *out_eax = eax;
        t17 = (XI_AT(-12) FsLogPage_AllocBuffer((struct o_1018e1a0_0 *)t16, (*out_eax), (*out_edx), out_ecx, out_edx));
        *out_edx = arg1;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) FsLogPage_AddString(0u, self->f_4, (struct o_10001520_v178 *)arg1, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_edx);
        edx = t18;
    }
E_1018ee12:;
    t19 = (uint32_t)self->f_8 + 1u;
    self->f_8 = t19;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1018ede3:;
E_1018ede3:;
    t13 = (uint32_t)self->f_10 - (uint32_t)edi;
    t14 = self->f_10;
    self->f_10 = t13;
    if (((int32_t)((uint32_t)t14 - (uint32_t)edi)) >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
    E_1018eded:;
        self->f_10 = 0u;
    }
    goto L_1018edf4;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a17) FsBufferedLog_dtor(((a0) == 0x1018ed94u ? 1u : (a0) == 0x1018edadu ? 2u : (a0) == 0x1018edb2u ? 3u : (a0) == 0x1018edb9u ? 4u : (a0) == 0x1018edc5u ? 5u : (a0) == 0x1018eddau ? 6u : (a0) == 0x1018ede3u ? 7u : (a0) == 0x1018ededu ? 8u : (a0) == 0x1018edf4u ? 9u : (a0) == 0x1018ee12u ? 10u : 0u), (struct o_1018ed80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_1018ed80_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
