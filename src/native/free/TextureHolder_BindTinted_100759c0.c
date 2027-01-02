/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100759c0 */
#define XI_TYPED
#include "TextureHolder_BindTinted_100759c0.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "TexRef_EnsureRenderTarget_100755a0.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"

void TextureHolder_BindTinted(uint32_t pnx_entry, struct o_100224d0_v1165 **self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, struct o_100224d0_v1165 **machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100759d3;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100759dd;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100759f7;
        case 4:
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100759fd;
        case 5:
            ecx = (*out_ecx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a05;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a0c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a1c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a27;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a38;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a41;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a56;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a60;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a63;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a77;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a8e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075a9b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075aa6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b15;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b1e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b21;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b38;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b4b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b62;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b7a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075b92;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075baa;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075bb7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075bda;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075be0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075be2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075be9;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075bec;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075c07;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075c0d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10075c28;
        default:
            break;
    }
    if (arg2 != 0x80808080u)
    {
        goto L_100759fd;
    }
E_100759d3:;
    if ((*self) != 0)
    {
        edi = (uintptr_t)(*self);
        goto L_10075be2;
    }
E_100759dd:;
    t1 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t1)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t1)), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)0u);
E_100759f7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100759fd:;
E_100759fd:;
    if ((*self) == 0)
    {
        goto L_10075c0d;
    }
E_10075a05:;
    ((XI_AT(-16) TexRef_EnsureRenderTarget(0u, (struct o_101177d0_v775 **)self, (*out_eax), (*out_ebx), (*out_edx), (*out_esi), (*out_ebx), (struct o_101177d0_v775 **)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
E_10075a0c:;
    if (((struct o_10075490_v2 *)g_1047d158)->f_4 == 0)
    {
        goto L_10075be0;
    }
    eax = g_1047d158;
    ecx = ((struct o_10075490_v2 *)g_1047d158)->f_4;
E_10075a1c:;
    if (((struct o_100057d0_v234 *)eax)->f_c == 0u)
    {
        goto L_10075be0;
    }
    edx = ((struct o_100057d0_v234 *)eax)->f_c;
E_10075a27:;
    t2 = ((struct o_10021680_v65 *)eax)->f_8;
    *out_ebx = arg2;
    *out_eax = (uintptr_t)((struct o_10021680_v65 *)eax);
    *out_edx = t2;
    {
        *out_ecx = g_1047bfa8;
        t3 = (XI_AT(-28) forward_to_CDx_PushRenderTarget_stub((*out_eax), ecx, out_ecx, out_edx, t2, edx));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_10075a38:;
    if (g_1047d154 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d154;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047d154;
    E_10075a41:;
        g_1047d154 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t5 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047d210));
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    E_10075a56:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (XI_AT(-20) fn_103134c6((uintptr_t)c_10075c30, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_edx);
        eax = t8;
        edx = t9;
    E_10075a60:;
    }
E_10075a63:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047d210), reg_ebp, (*out_ebx), (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10354874), (uintptr_t)(&g_103547d8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    edx = t10;
E_10075a77:;
    t11 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t11;
    *out_edx = edx;
    t12 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t11)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t11)), (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0x3cu, (uintptr_t)arg2);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10075a8e:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), 4u, out_ecx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10075a9b:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-16) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba8, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10075aa6:;
    ((struct o_100759c0_v243 *)eax)->f_0 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_4 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_8 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_c = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_14 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_18 = 0u;
    t18 = g_1047d200.f_0_4;
    ((struct o_100759c0_v243 *)eax)->f_20 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_24 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_28 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_30 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_1c = (float)((float)((double)((int32_t)t18)));
    ((struct o_100759c0_v243 *)eax)->f_34 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_38 = 0u;
    t19 = g_1047d150.f_0_4;
    ((struct o_100759c0_v243 *)eax)->f_40 = 0u;
    ((struct o_100759c0_v243 *)eax)->f_44 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_4c = 0u;
    ((struct o_100759c0_v243 *)eax)->f_50 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_3c = (float)((float)((double)((int32_t)t19)));
    t20 = g_1047d200.f_0_4;
    ((struct o_100759c0_v243 *)eax)->f_54 = (float)((float)((double)((int32_t)t20)));
    t21 = g_1047d150.f_0_4;
    ((struct o_100759c0_v243 *)eax)->f_5c = 0u;
    ((struct o_100759c0_v243 *)eax)->f_60 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_68 = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_6c = 0x3f800000u;
    ((struct o_100759c0_v243 *)eax)->f_58 = (float)((float)((double)((int32_t)t21)));
    DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
E_10075b15:;
    if ((*self)->f_40 != 0u)
    {
        ecx = (*self)->f_40;
    }
    else
    {
        eax = (uintptr_t)(*self);
    E_10075b1e:;
        ecx = ((struct o_100224d0_v1167 *)eax)->f_44;
    }
E_10075b21:;
    t22 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t22;
    *out_edx = *((uintptr_t *)t22);
    t23 = *((uintptr_t *)t22);
    t24 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t23)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)ecx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10075b38:;
    *out_edx = edx;
    {
        l_10.f_0 = 0xffffffffu;
        (XI_AT(-36) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba8, 0u, 0u, 2u, 5u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t26 = (*out_edx);
    edx = t26;
E_10075b4b:;
    t27 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    t28 = *((uintptr_t *)t27);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t28)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0x1bu, (uintptr_t)0u);
    t29 = (*out_ecx);
    ecx = t29;
E_10075b62:;
    t30 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t30);
    t31 = *((uintptr_t *)t30);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t31)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0xfu, (uintptr_t)1u);
    t32 = (*out_edx);
    edx = t32;
E_10075b7a:;
    t33 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    t34 = *((uintptr_t *)t33);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t34)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0xeu, (uintptr_t)1u);
    t35 = (*out_ecx);
    ecx = t35;
E_10075b92:;
    t36 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t36;
    *out_edx = *((uintptr_t *)t36);
    t37 = *((uintptr_t *)t36);
    t38 = XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)7u, (uintptr_t)1u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10075baa:;
    {
        *out_edx = edx;
        (XI_AT(-24) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)g_1047bfa8, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
E_10075bb7:;
    t40 = ((struct o_10075490_v2 *)g_1047d158)->f_4;
    t41 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)arg1, (uintptr_t)t40);
E_10075bda:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10075be0:;
E_10075be0:;
    edi = (uintptr_t)(*self);
L_10075be2:;
E_10075be2:;
    if (((struct o_100224d0_v1165 *)edi)->f_40 != 0u)
    {
        eax = ((struct o_100224d0_v1165 *)edi)->f_40;
    }
    else
    {
    E_10075be9:;
        eax = ((struct o_100224d0_v1167 *)edi)->f_44;
    }
E_10075bec:;
    t42 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t42)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)arg1, (uintptr_t)eax);
E_10075c07:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10075c0d:;
E_10075c0d:;
    t43 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t43)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)arg1, (uintptr_t)0u);
E_10075c28:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextureHolder_BindTinted(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) TextureHolder_BindTinted(((a0) == 0x100759d3u ? 1u : (a0) == 0x100759ddu ? 2u : (a0) == 0x100759f7u ? 3u : (a0) == 0x100759fdu ? 4u : (a0) == 0x10075a05u ? 5u : (a0) == 0x10075a0cu ? 6u : (a0) == 0x10075a1cu ? 7u : (a0) == 0x10075a27u ? 8u : (a0) == 0x10075a38u ? 9u : (a0) == 0x10075a41u ? 10u : (a0) == 0x10075a56u ? 11u : (a0) == 0x10075a60u ? 12u : (a0) == 0x10075a63u ? 13u : (a0) == 0x10075a77u ? 14u : (a0) == 0x10075a8eu ? 15u : (a0) == 0x10075a9bu ? 16u : (a0) == 0x10075aa6u ? 17u : (a0) == 0x10075b15u ? 18u : (a0) == 0x10075b1eu ? 19u : (a0) == 0x10075b21u ? 20u : (a0) == 0x10075b38u ? 21u : (a0) == 0x10075b4bu ? 22u : (a0) == 0x10075b62u ? 23u : (a0) == 0x10075b7au ? 24u : (a0) == 0x10075b92u ? 25u : (a0) == 0x10075baau ? 26u : (a0) == 0x10075bb7u ? 27u : (a0) == 0x10075bdau ? 28u : (a0) == 0x10075be0u ? 29u : (a0) == 0x10075be2u ? 30u : (a0) == 0x10075be9u ? 31u : (a0) == 0x10075becu ? 32u : (a0) == 0x10075c07u ? 33u : (a0) == 0x10075c0du ? 34u : (a0) == 0x10075c28u ? 35u : 0u), (struct o_100224d0_v1165 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_100224d0_v1165 **)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
