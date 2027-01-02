/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040e70 */
#define XI_TYPED
#include "CMoD3mLightmapElem_DrawLightmapPass_10040e70.h"
#include "BeginEffectOffscreenPass_10054d70.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoD3mLightmapElem_pop_world_matrix_1006a450.h"
#include "CMoDX_PopViewMatrix_1006a4f0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistModelElem_DrawBatches_10040220.h"
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "YmElem_RestoreDevice_100472f0.h"

/* not converted yet: YmElem_YmElem_SetupDevice */
#ifdef XI_JUDGE32
#include "YmElem_YmElem_SetupDevice_100467e0.h"
#ifdef XI_STACK
#define YmElem_YmElem_SetupDevice(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmElem_YmElem_SetupDevice)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define YmElem_YmElem_SetupDevice(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(YmElem_YmElem_SetupDevice)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t YmElem_YmElem_SetupDevice(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmElem_YmElem_SetupDevice(sp, ...) (YmElem_YmElem_SetupDevice)(__VA_ARGS__)
#endif
uintptr_t CMoD3mLightmapElem_DrawLightmapPass(uint32_t pnx_entry, struct o_10040e70_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, struct o_10040e70_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10040e70_v133 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10014390_v669 l_18;
    struct o_10040e70_v133 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_2c;
    uintptr_t t1;
    struct o_10040e70_v133 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10040e70_v163 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10040e70_v163 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_2c.f_0;
            *out_ebx = l_2c.f_0;
            goto E_10040e84;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ecb;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ed4;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ede;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ee2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ee4;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10040ef1;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_10040fa7;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    if (self->f_104 == 0)
    {
        eax = self->f_104;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
    }
    else
    {
    E_10040e84:;
        l_30.f_0 = in_ebp;
        l_34.f_0 = in_esi;
        l_38.f_0 = in_edi;
        t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t2 = g_1047cf7c;
        t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
        l_3c.f_0 = t3;
        esi = (uintptr_t)(&self->a_4[23]);
        edi = t3;
        ecx = 0x10u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = t2;
        *out_edx = in_edx;
        t4 = (CMoDX_SetWorldMatrix((struct o_1006a480_0 *)g_1047bfa8, t3, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t5 = (*out_edx);
        *out_ebx = (uintptr_t)self;
        *out_edx = t5;
        t6 = BeginEffectOffscreenPass_10054d70((*out_esi), (*out_edi), in_df, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi);
        t7 = (*out_edx);
        if (self->f_179_1 == 0u)
        {
            edx = t7;
            ebp = t3;
        E_10040ed4:;
            if (self->f_104 == 0)
            {
            E_10040ee2:;
                eax = 0u;
            }
            else
            {
                eax = self->f_104;
            E_10040ede:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_10040ee4:;
            l_3c.f_0 = (uintptr_t)self;
            l_40.f_0 = (uintptr_t)(&g_1047bc0c);
            *out_edx = edx;
            ((XI_AT(-68) CMoDistModelElem_DrawBatches(0u, (struct o_10040220_1 *)eax, (struct o_10040220_2 *)self, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (struct o_10040220_1 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&g_1047bc0c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t9 = (*out_edx);
            edx = t9;
        }
        else
        {
            eax = (t6 & 0xffffff00u) | self->f_179_1;
            edx = t7;
            ebp = t3;
        E_10040ecb:;
            ((XI_AT(-60) CMoElemFamily_SharedEarlyExit((struct o_10040c20_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            t8 = (*out_edx);
            edx = t8;
        }
    E_10040ef1:;
        l_3c.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        t10 = ((struct o_10040e70_v133 *)(XI_AT(-64) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)self, &l_c, (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx)));
        l_3c.f_0 = 0xffffu;
        l_18.f_0 = t10->f_0;
        t11 = t10->f_4;
        *(&l_18.a_4[0]) = t11;
        t12 = t10->f_8;
        *(&l_18.a_4[1]) = t12;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        *out_esi = esi;
        *out_eax = t12;
        *out_edx = t11;
        t13 = (uint32_t)((XI_AT(-64) YmElem_RestoreDevice((struct o_100472f0_0 *)self, 0xffffu, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t14 = (*out_edx);
        *out_edx = t14;
        CMoD3mLightmapElem_pop_world_matrix((struct o_1006a450_0 *)g_1047bfa8, (uint32_t)(*out_eax), out_edx);
        t15 = 0u;
        t16 = (*out_edx);
        *out_edx = t16;
        CMoDX_PopViewMatrix((struct o_1006a4f0_0 *)g_1047bfa8, (*out_eax), out_edx);
        t17 = 0u;
        t18 = (*out_edx);
        l_3c.f_0 = 0u;
        l_40.f_0 = 0u;
        {
            *out_edx = t18;
            t19 = (XI_AT(-68) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        }
        *out_edx = (uintptr_t)self->f_0;
        t20 = self->f_0;
        t21 = XI_CALL_AT(-56, (uintptr_t)t20->a_0[0].f_3c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t22 = (*out_edx);
        l_3c.f_0 = t21;
        *out_edx = t22;
        YmElem_YmElem_SetupDevice(-64, 0x0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t21, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t23 = (*out_edx);
        l_3c.f_0 = (uintptr_t)(&l_24);
        l_40.f_0 = (uintptr_t)(&l_18);
        *out_eax = (uintptr_t)(&l_24);
        t24 = (XI_AT(-128) CMoD3mLightmapElem_do_SetViewMatrix((struct o_10054f80_0 *)(&l_18), (uintptr_t)(&l_24), (*out_eax), (*out_ecx), (*out_edx)));
        *out_edx = (uintptr_t)self->f_0;
        t25 = self->f_0;
        t26 = XI_CALL_AT(-56, (uintptr_t)t25->a_0[0].f_3c_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t27 = (*out_edx);
        l_3c.f_0 = t26;
        *out_esi = esi;
        *out_edx = t27;
        ((XI_AT(-64) YmElem_RestoreDevice((struct o_100472f0_0 *)self, t26, in_df, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t28 = (*out_edx);
        t29 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t30 = g_1047cf7c;
        t31 = l_34.f_0;
        t32 = l_38.f_0;
        ((struct o_10027de0_v40 *)t30)->f_a90 = t29;
        ((struct o_10027de0_v40 *)t30)->a_a10[(int32_t)((uint32_t)t29)].f_0 = ebp;
        eax = t30;
        edx = t28;
        ebp = l_30.f_0;
        esi = t31;
        edi = t32;
        loc_2c = l_2c.f_0;
    }
E_10040fa7:;
    *out_ebx = loc_2c;
    *out_esi = (uint32_t)esi;
    *out_edi = (uint32_t)edi;
    *out_ebp = (uint32_t)ebp;
    *out_edx = edx;
    return eax;
}

#undef YmElem_YmElem_SetupDevice
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_DrawLightmapPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoD3mLightmapElem_DrawLightmapPass(((a0) == 0x10040e84u ? 1u : (a0) == 0x10040ecbu ? 2u : (a0) == 0x10040ed4u ? 3u : (a0) == 0x10040edeu ? 4u : (a0) == 0x10040ee2u ? 5u : (a0) == 0x10040ee4u ? 6u : (a0) == 0x10040ef1u ? 7u : (a0) == 0x10040fa7u ? 8u : 0u), (struct o_10040e70_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_10040e70_1 *)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
