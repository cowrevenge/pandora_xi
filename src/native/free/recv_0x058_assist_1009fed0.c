/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009fed0 */
#define XI_TYPED
#include "recv_0x058_assist_1009fed0.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: CKaTarget_CheckValidChar */
#ifdef XI_JUDGE32
#include "CKaTarget_CheckValidChar_10157c60.h"
#ifdef XI_STACK
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t CKaTarget_CheckValidChar(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define CKaTarget_CheckValidChar(sp, ...) (CKaTarget_CheckValidChar)(__VA_ARGS__)
#endif
uint32_t recv_0x058_assist(uintptr_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_14;
#endif
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1009ffb9;
    }
    edx = t2;
    edi = t1;
    if (((struct o_1009fed0_v2 *)edi)->f_78 != ((struct o_1009fed0_0 *)arg3)->f_4)
    {
        eax = arg3;
        goto L_1009ffb9;
    }
    if (((struct o_1009fed0_0 *)arg3)->f_8 == 0u)
    {
        eax = arg3;
        goto L_1009ffb9;
    }
    ecx = ((struct o_1009fed0_0 *)arg3)->f_8;
    esi = 0u;
L_1009fefe:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)esi)] == 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
        goto L_1009ff1c;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u) & 1u))
    {
        edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
        goto L_1009ff1c;
    }
    edx = (uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 9u;
    if (((struct o_10077950_v12 *)eax)->f_78 == (uint32_t)ecx)
    {
        goto L_1009ff2a;
    }
L_1009ff1c:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < 2304)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_1009fefe;
    }
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009ff2a:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_ee == 0u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
        goto L_1009ff5d;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_ee;
    if (((uint8_t)((uint32_t)ecx)) == 2u)
    {
        goto L_1009ff5d;
    }
    if (((uint8_t)((uint32_t)ecx)) == 6u)
    {
        goto L_1009ff5d;
    }
    if (((uint8_t)((uint32_t)ecx)) == 7u)
    {
        goto L_1009ff5d;
    }
    if (((uint8_t)((uint32_t)ecx)) != 1u)
    {
        goto L_1009ffb9;
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)eax)->f_120_4 >> 0xdu) & 1u))
    {
        goto L_1009ffb9;
    }
L_1009ff5d:;
    t3 = ((struct o_10096640_v1274 *)eax)->f_78;
    t4 = ((struct o_10096640_v1274 *)eax)->f_74;
    *out_edx = t3;
    {
        l_14.f_0 = t3;
        t5 = CKaTarget_CheckValidChar(-28, g_1057876c, 1u, t4, 1u, reg_esi, t4, 0u, 1u, 1u);
    }
    t6 = (uint32_t)(*out_edx);
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)esi)])->f_120_4 >> 0xdu) & 1u)
    {
        eax = t5;
        edx = t6;
        goto L_1009ffa5;
    }
    eax = t5;
    edx = t6;
    esi = g_10480af0.a_0[(int32_t)((uint32_t)esi)];
    if (((struct o_1009fed0_v2 *)edi)->f_1ff < 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1009fed0_v2 *)edi)->f_1ff;
        goto L_1009ffb9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1009fed0_v2 *)edi)->f_1ff;
    if (((uint8_t)eax) > 9u)
    {
        goto L_1009ffb9;
    }
    if (((struct o_10077950_v12 *)esi)->f_1ff < 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)esi)->f_1ff;
        goto L_1009ffb9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)esi)->f_1ff;
    if (((uint8_t)eax) > 9u)
    {
        goto L_1009ffb9;
    }
L_1009ffa5:;
    if (((struct o_10020ba0_v258 *)g_1057876c)->f_51 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10020ba0_v258 *)g_1057876c)->f_51;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10020ba0_v258 *)g_1057876c)->f_51;
        ecx = g_1057876c;
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        t7 = (XI_AT(-16) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)ecx, 1u, (*out_edx), out_ecx, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
L_1009ffb9:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef CKaTarget_CheckValidChar
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x058_assist(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x058_assist((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
