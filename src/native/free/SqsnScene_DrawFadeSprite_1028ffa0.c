/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ffa0 */
#define XI_TYPED
#include "SqsnScene_DrawFadeSprite_1028ffa0.h"
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureDraw_102821b0.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZTest_10282370.h"

void SqsnScene_DrawFadeSprite(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1028ffa0_7 *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028ffa8;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028ffc2;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028ffc8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028ffcf;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028ffec;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1028fff4;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        (sqgxZTest(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
E_1028ffa8:;
    t1 = ((struct o_1028ffa0_7 *)arg_0x4)->f_60;
    *out_eax = g_1099d200;
    *out_ecx = (uintptr_t)((struct o_1028ffa0_7 *)arg_0x4);
    *out_edx = t1;
    t2 = g_1099d200;
    t3 = ((struct o_1028ffa0_7 *)arg_0x4);
    t4 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_89c;
    t5 = (XI_AT(-20) sqgxTextureDraw(0u, t1, 0u, (*out_eax), reg_ebx, reg_edi, (*out_esi), reg_ebx, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
    esi = t4;
E_1028ffc2:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t8 = sqgxTextureSet(esi);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
E_1028ffc8:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t11 = sqgxTextureDecal(1u);
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    eax = t11;
    ecx = (uintptr_t)t12;
    edx = t13;
E_1028ffcf:;
    *out_eax = eax;
    t14 = ((XI_AT(-64) SqsnScene_do_sqgxZMask(((void *)ecx), 0u, 0xffffffffu, 0xffffffffu, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), 0u, 0x100u, 0x100u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1028ffec:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_3c.f_0 = 0u;
        l_38.f_0 = 0u;
        l_34.f_0 = 0x100u;
        t17 = (XI_AT(-72) sqgxTextureDraw(0u, esi, 1u, (*out_eax), reg_ebx, reg_edi, (*out_esi), reg_ebx, reg_edi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1028fff4:;
    arg_0x4 = 1u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_eax = (sqgxZTest((uint32_t)arg_0x4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    return;
}

#undef l_34
#undef l_38
#undef l_3c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawFadeSprite(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SqsnScene_DrawFadeSprite(((a0) == 0x1028ffa8u ? 1u : (a0) == 0x1028ffc2u ? 2u : (a0) == 0x1028ffc8u ? 3u : (a0) == 0x1028ffcfu ? 4u : (a0) == 0x1028ffecu ? 5u : (a0) == 0x1028fff4u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
