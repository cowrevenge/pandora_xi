/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f020 */
#define XI_TYPED
#include "CBaseRenderer_PrepareReceive_1025f020.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

/* not converted yet: CBaseInputPin_Receive */
#ifdef XI_JUDGE32
#include "CBaseInputPin_Receive_10263590.h"
#ifdef XI_STACK
#define CBaseInputPin_Receive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CBaseInputPin_Receive)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CBaseInputPin_Receive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(CBaseInputPin_Receive)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CBaseInputPin_Receive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CBaseInputPin_Receive(sp, ...) (CBaseInputPin_Receive)(__VA_ARGS__)
#endif
/* not converted yet: CRendererPosPassThru_RegisterMediaTime */
#ifdef XI_JUDGE32
#include "CRendererPosPassThru_RegisterMediaTime_10267be0.h"
#ifdef XI_STACK
#define CRendererPosPassThru_RegisterMediaTime(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CRendererPosPassThru_RegisterMediaTime)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CRendererPosPassThru_RegisterMediaTime(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CRendererPosPassThru_RegisterMediaTime)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CRendererPosPassThru_RegisterMediaTime(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CRendererPosPassThru_RegisterMediaTime(sp, ...) (CRendererPosPassThru_RegisterMediaTime)(__VA_ARGS__)
#endif
uintptr_t CBaseRenderer_PrepareReceive(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010020_4 *in_fs_base, uint32_t machine_ebp, struct o_1025f020_v211 **machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10078260_v172 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10078260_v172 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1006d9c0_v114 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10055780_v108 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1025f020_v206 *t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_1025f020_v211 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025f071;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025f088;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025f095;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1025f0a1;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1025f0b9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0da;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0e5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0ec;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0f3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0f9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f0ff;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f10b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f124;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f14f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp - 0x94u;
            goto E_1025f158;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_1025f168;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1006d9c0_v114 **)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            goto E_1025f18d;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_103276b0;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10 = self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24 = self + 0x7cu;
    l_10 = self + 0x7cu;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    t4 = arg_0x4;
    l_24 = t4;
    t5 = (uintptr_t)(&((struct o_1025f020_1 *)self)->f_78->a_98[0]);
    l_28.f_0 = t5;
    l_4.f_0_4 = 0u;
    ((struct o_1025f020_1 *)self)->f_b4 = 1u;
    *out_eax = t5;
    *out_ecx = t2;
    {
        *out_edx = t3;
        t6 = ((uint32_t)CBaseInputPin_Receive(-44, t5, t4, (uint32_t)(*out_ebp), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t5, t4));
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (t6 == 0u)
    {
        edx = t8;
        ebx = t4;
    E_1025f088:;
        if (((struct o_1025f020_1 *)self)->f_78->f_cc == 0)
        {
            eax = ((struct o_1025f020_1 *)self)->f_78->f_cc;
            ecx = (uintptr_t)((struct o_1025f020_1 *)self)->f_78;
            goto L_1025f0b9;
        }
        eax = ((struct o_1025f020_1 *)self)->f_78->f_cc;
        ecx = (uintptr_t)((struct o_1025f020_1 *)self)->f_78;
    E_1025f095:;
        l_24 = eax;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_1006d9c0_v114 **)ecx));
        t10 = *((struct o_1006d9c0_v114 **)ecx);
        t11 = XI_CALL_AT(-32, (uintptr_t)t10->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1006d9c0_v114 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)eax);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((int32_t)t11) >= 0)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            goto L_1025f0b9;
        }
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
    E_1025f0a1:;
        l_24 = self + 0x7cu;
        ((struct o_1025f020_1 *)self)->f_b4 = 0u;
        *out_edx = edx;
        XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
        t14 = (*out_edx);
        eax = ebp;
        edx = t14;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    E_1025f071:;
        l_24 = self + 0x7cu;
        ((struct o_1025f020_1 *)self)->f_b4 = 0u;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-32, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
        t9 = (uint32_t)(*out_edx);
        eax = 0x80004005u;
        edx = t9;
    }
L_1025f18d:;
E_1025f18d:;
    t51 = l_c.f_0;
    t52 = l_14.f_0;
    t53 = l_18.f_0;
    t54 = l_1c.f_0;
    t55 = l_20.f_0;
    in_fs_base->f_0 = t51;
    *out_ebx = t52;
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    *out_edx = edx;
    return eax;
L_1025f0b9:;
E_1025f0b9:;
    l_24 = self + 0x94u;
    arg_0x4 = self + 0x94u;
    *out_ecx = ecx;
    *out_edx = edx;
    XI_CALL_AT(-32, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = ((struct o_1025f020_1 *)self)->f_6c;
    l_4.f_0_1 = (uint8_t)1u;
    if (t17 != 0)
    {
        eax = t17;
        ecx = t15;
        goto L_1025f168;
    }
    ecx = t15;
    edx = t16;
E_1025f0da:;
    if (((struct o_1025f020_1 *)self)->f_70 != 0)
    {
        eax = ((struct o_1025f020_1 *)self)->f_70;
        goto L_1025f168;
    }
E_1025f0e5:;
    if (((struct o_1025f020_1 *)self)->f_60 != 0)
    {
        eax = ((struct o_1025f020_1 *)self)->f_60;
        goto L_1025f168;
    }
    eax = ((struct o_1025f020_1 *)self)->f_60;
E_1025f0ec:;
    if (((struct o_1025f020_1 *)self)->f_50 != 0)
    {
        ecx = (uintptr_t)((struct o_1025f020_1 *)self)->f_50;
    E_1025f0f3:;
        l_24 = ebx;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((uint32_t)CRendererPosPassThru_RegisterMediaTime(-40, 0x0u, (uintptr_t)((void *)ecx), ebx, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uintptr_t)in_fs_base, (uint32_t)(*out_ebx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_edx);
        edx = t18;
    }
E_1025f0f9:;
    if (((struct o_1025f020_1 *)self)->f_64 != 1u)
    {
        goto L_1025f124;
    }
E_1025f0ff:;
    l_24 = ebx;
    *out_eax = (uintptr_t)((struct o_1025f020_1 *)self)->f_0;
    *out_edx = edx;
    t19 = ((struct o_1025f020_1 *)self)->f_0;
    t20 = XI_CALL_AT(-32, (uintptr_t)t19->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0)
    {
        goto L_1025f124;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_1025f10b:;
    ((struct o_1025f020_1 *)self)->f_b4 = eax;
    l_24 = self + 0x94u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t23 = g_10329188;
    t24 = XI_CALL_AT(-32, (uintptr_t)t23, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    l_24 = self + 0x7cu;
    *out_edx = t26;
    XI_CALL_AT(-32, (uintptr_t)t23, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
    t27 = (*out_edx);
    eax = 0x8004022bu;
    edx = t27;
    goto L_1025f18d;
L_1025f124:;
E_1025f124:;
    l_24 = (uintptr_t)((struct o_1025f020_v211 **)ebx);
    t28 = ((struct o_1025f020_1 *)self)->f_78->f_c0;
    t29 = ((struct o_1025f020_1 *)self)->f_78;
    ((struct o_1025f020_1 *)self)->f_b8 = t28;
    t30 = t29->f_c4;
    ((struct o_1025f020_1 *)self)->f_6c = (uintptr_t)((struct o_1025f020_v211 **)ebx);
    ((struct o_1025f020_1 *)self)->f_bc = t30;
    *out_edx = t28;
    t31 = *((struct o_1025f020_v211 **)ebx);
    XI_CALL_AT(-32, (uintptr_t)t31->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1025f020_v211 **)ebx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((struct o_1025f020_1 *)self)->f_64 != 0)
    {
        eax = ((struct o_1025f020_1 *)self)->f_64;
        ecx = t32;
        edx = t33;
    }
    else
    {
        eax = ((struct o_1025f020_1 *)self)->f_64;
        edx = t33;
    E_1025f14f:;
        l_24 = 1u;
        *out_eax = eax;
        t34 = (XI_AT(-40) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)self, 1u, edx, out_ecx, out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    }
E_1025f158:;
    l_24 = self + 0x94u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t37 = g_10329188;
    t38 = XI_CALL_AT(-32, (uintptr_t)t37, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    l_24 = self + 0x7cu;
    *out_edx = t40;
    XI_CALL_AT(-32, (uintptr_t)t37, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
    t41 = (*out_edx);
    eax = 0u;
    edx = t41;
    goto L_1025f18d;
L_1025f168:;
E_1025f168:;
    t42 = ((struct o_1025f020_1 *)self)->f_5c;
    l_24 = t42;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t42;
    t43 = XI_CALL_AT(-32, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t42);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ((struct o_1025f020_1 *)self)->f_b4 = 0u;
    l_24 = self + 0x94u;
    *out_ecx = t44;
    *out_edx = t45;
    t46 = g_10329188;
    t47 = XI_CALL_AT(-32, (uintptr_t)t46, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    l_24 = self + 0x7cu;
    *out_edx = t49;
    XI_CALL_AT(-32, (uintptr_t)t46, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x7cu));
    t50 = (*out_edx);
    eax = 0x8000ffffu;
    edx = t50;
    goto L_1025f18d;
    return 0u;
}

#undef CBaseInputPin_Receive
#undef CRendererPosPassThru_RegisterMediaTime
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_PrepareReceive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) CBaseRenderer_PrepareReceive(((a0) == 0x1025f071u ? 1u : (a0) == 0x1025f088u ? 2u : (a0) == 0x1025f095u ? 3u : (a0) == 0x1025f0a1u ? 4u : (a0) == 0x1025f0b9u ? 5u : (a0) == 0x1025f0dau ? 6u : (a0) == 0x1025f0e5u ? 7u : (a0) == 0x1025f0ecu ? 8u : (a0) == 0x1025f0f3u ? 9u : (a0) == 0x1025f0f9u ? 10u : (a0) == 0x1025f0ffu ? 11u : (a0) == 0x1025f10bu ? 12u : (a0) == 0x1025f124u ? 13u : (a0) == 0x1025f14fu ? 14u : (a0) == 0x1025f158u ? 15u : (a0) == 0x1025f168u ? 16u : (a0) == 0x1025f18du ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10010020_4 *)(uintptr_t)(a7), (a8), (struct o_1025f020_v211 **)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
