/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043590 */
#define XI_TYPED
#include "CMoDistMorphElem_UpdateMorphBlend_10043590.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "RegisterWithProcessor_10045d40.h"
#include "YmDistVumElem_fn_1003f440_1003f440.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

uintptr_t CMoDistMorphElem_UpdateMorphBlend(uint32_t pnx_entry, struct o_10043590_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10043590_1 *machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d12;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435a5;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435a9;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435b1;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435bd;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435c7;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100435e2;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_10043616;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_100436f4;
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
    E_100435a5:;
        if (eax == 0)
        {
        E_100435b1:;
            esi = 0u;
            loc_8 = 0u;
        }
        else
        {
        E_100435a9:;
            esi = ((struct o_100013c0_t3 *)eax)->f_0;
            loc_8 = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_100435bd:;
        if (self->f_1bc != 0)
        {
            eax = self->f_1bc;
            edx = (uint32_t)in_edx;
        }
        else
        {
        E_100435c7:;
            t1 = (uintptr_t)(XI_AT(-28) YmDistVumElem_fn_1003f8a0((uintptr_t)((struct o_1002d340_16 *)esi), (float *)(&self->p_1a8), (uintptr_t)(&self->p_1a8), (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fswx, (uintptr_t)(&self->p_194), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
            t2 = (uint32_t)(*out_edx);
            self->f_1bc = t1;
            eax = t1;
            edx = t2;
        }
    E_100435e2:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-20) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (uint32_t)((int16_t)((struct o_1001a8e0_v184 *)esi)->f_34);
        t5 = self->f_1bc;
        *out_eax = t4;
        *out_edx = (uintptr_t)(&self->a_0[40]);
        {
            pnx_callee_eax = (*out_eax);
            t6 = (uint32_t)(XI_AT(-36) CMoDistMorphElem_ValidateMorphData(0u, 0u, t5, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_esi), t4, (uintptr_t)(&self->a_0[40]), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        if (((uint8_t)t6) == 0u)
        {
            eax = t6;
            edx = t7;
        }
        else
        {
            edx = t7;
        E_10043616:;
            t8 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
            t9 = g_1047cf7c;
            t10 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
            ((struct o_10027de0_v40 *)t9)->f_a90 = t8;
            *out_edx = edx;
            {
                *out_ecx = t10;
                BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
            }
            t11 = (*out_edx);
            d12 = (double)self->f_1c0;
            ((struct o_1003be10_v466 *)t10)->f_34 = (float)((float)d12);
            ((struct o_1003be10_v466 *)t10)->f_30 = (float)((float)d12);
            t13 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
            t14 = g_1047cf7c;
            t15 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
            ((struct o_10027de0_v40 *)t14)->f_a90 = t13;
            *out_eax = t14;
            t16 = d3d_state_cache_get_transform_wrapper((struct o_1006a480_0 *)g_1047bfa8, t15, (*out_eax), out_ecx, out_edx);
            *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t17 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
            t18 = XI_CALL_AT(-24, (uintptr_t)((struct o_100364e0_v203 *)t17)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)t10, (uintptr_t)t15);
            t19 = (*out_edx);
            *out_edx = t19;
            (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t10, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10008020_16 *)pnx_callee_eax));
            t20 = (*out_edx);
            t21 = self->f_1bc;
            ((XI_AT(-52) YmDistVumElem_fn_1003f440(0u, (uintptr_t)((struct x_YmKeyFrame *)loc_8), (struct o_1003f440_2 *)self, (struct o_10004ed0_0 *)(&g_1047bc0c), t21, (*out_ebp), (*out_ebx), (*out_edi), t20, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_10008020_16 *)(*out_edi), (struct o_10004f10_18 *)(*out_esi), (uintptr_t)(&self->p_194), (uintptr_t)(&self->p_1a8), t21, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            self->f_1bc = 0u;
            esi = (uintptr_t)(&self->p_194);
            edi = (uintptr_t)(&self->p_1a8);
            ecx = 5u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t22 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
            t23 = g_1047cf7c;
            ((struct o_10027de0_v40 *)t23)->f_a90 = t22;
            ((struct o_10027de0_v40 *)t23)->a_a10[(int32_t)((uint32_t)t22)].f_0 = t15;
            t24 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
            t25 = g_1047cf7c;
            ((struct o_10027de0_v40 *)t25)->f_a90 = t24;
            ((struct o_10027de0_v40 *)t25)->a_a10[(int32_t)((uint32_t)t24)].f_0 = t10;
            eax = t25;
            edx = t15;
        }
    }
E_100436f4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistMorphElem_UpdateMorphBlend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoDistMorphElem_UpdateMorphBlend(((a0) == 0x100435a5u ? 1u : (a0) == 0x100435a9u ? 2u : (a0) == 0x100435b1u ? 3u : (a0) == 0x100435bdu ? 4u : (a0) == 0x100435c7u ? 5u : (a0) == 0x100435e2u ? 6u : (a0) == 0x10043616u ? 7u : (a0) == 0x100436f4u ? 8u : 0u), (struct o_10043590_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10043590_1 *)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
