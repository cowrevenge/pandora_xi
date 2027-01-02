/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fc30 */
#define XI_TYPED
#include "YmDistVumElem_DisableEffect_1003fc30.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t YmDistVumElem_DisableEffect(uint32_t pnx_entry, struct o_1003fc30_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_1003fc30_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003fc3e;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003fc44;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003fca7;
        default:
            break;
    }
    if (self->f_104 == 0)
    {
        eax = self->f_104;
        edx = (uint32_t)in_edx;
    }
    else
    {
        eax = self->f_104;
    E_1003fc3e:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            edx = (uint32_t)in_edx;
        }
        else
        {
            edi = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1003fc44:;
            t1 = (uintptr_t)(XI_AT(-20) YmDistVumElem_fn_1003f8a0((uintptr_t)((struct o_1003fc30_v17 *)edi), (float *)(&self->p_1a8), (uintptr_t)(&self->p_1a8), reg_ebp, reg_ebx, (*out_edi), in_edx, (*out_esi), in_fswx, (uintptr_t)(&self->p_194), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
            t2 = (uint32_t)(*out_edx);
            self->f_1bc = t1;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-12) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (struct o_10045d40_1 *)reg_ebx, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t3 = (uint32_t)((int16_t)((struct o_1003fc30_v17 *)edi)->f_34);
            t4 = self->f_1bc;
            *out_eax = t4;
            *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t6 = XI_CALL_AT(-8, (uintptr_t)((struct o_100364e0_v203 *)t5)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 5u, (uintptr_t)(&g_1047bbc8), (uintptr_t)t4, (uintptr_t)0x24u, (uintptr_t)t3, (uintptr_t)(&self->a_0[40]));
            t7 = (*out_edx);
            t8 = self->f_1bc;
            *out_edx = t7;
            t9 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t8);
            t10 = (*out_edx);
            self->f_1bc = 0u;
            eax = t9;
            edx = t10;
        }
    }
E_1003fca7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_DisableEffect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) YmDistVumElem_DisableEffect(((a0) == 0x1003fc3eu ? 1u : (a0) == 0x1003fc44u ? 2u : (a0) == 0x1003fca7u ? 3u : 0u), (struct o_1003fc30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_1003fc30_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
