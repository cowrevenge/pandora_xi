/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313714 */
#define XI_TYPED
#include "free_mbstowcs_lk_10313714_10313714.h"
#include "fn_10317480_10317480.h"
#include "free_errno_10319c89_10319c89.h"

uintptr_t free_mbstowcs_lk_10313714(void *self, struct o_10004f10_18 *arg1, uintptr_t arg3, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_100013c0_t3 *t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        goto L_103137e2;
    }
    if (arg3 == 0)
    {
        eax = 0u;
        goto L_1031380f;
    }
    if (g_109b27b8 != 0)
    {
        goto L_10313765;
    }
    if (arg3 == 0)
    {
        eax = 0u;
        goto L_1031380f;
    }
    eax = 0u;
    edx = (uintptr_t)arg1;
    esi = 0u;
L_10313744:;
    t1 = arg_0x8;
    t2 = *(uint8_t *)((unsigned char *)arg_0x8 + ((int32_t)((uint32_t)eax)));
    *((uint16_t *)edx) = (uint16_t)((uint16_t)t2);
    if ((*(uint8_t *)(eax + t1)) == 0u)
    {
        goto L_1031380f;
    }
    esi = (esi & 0xffff0000u) | t2;
    if (((uint32_t)eax + 1u) < (uint32_t)arg3)
    {
        eax = (uint32_t)eax + 1u;
        edx = (uintptr_t)(((uint16_t *)edx) + (1));
        goto L_10313744;
    }
    eax = (uint32_t)eax + 1u;
L_1031380f:;
    return eax;
L_10313765:;
    t3 = arg_0x8;
    *out_eax = 0u;
    *out_edx = (uintptr_t)arg1;
    t4 = g_10329144;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 6u, (uintptr_t)g_109b27c8, (uintptr_t)9u, (uintptr_t)t3, (uintptr_t)0xffffffffu, (uintptr_t)arg1, (uintptr_t)arg3);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        goto L_1031380e;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
    ebx = t3;
    esi = t4;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XI_CALL_AT(-16, (uintptr_t)g_10329168, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0x7au)
    {
        edx = t10;
        goto L_103137a0;
    }
    ecx = t9;
    edx = t10;
L_10313790:;
    {
        pnx_callee_eax = (*out_eax);
        t21 = ((XI_AT(-20) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    t21->f_0 = 0x2au;
    eax = 0xffffffffu;
    goto L_1031380f;
L_103137a0:;
    arg_0x8 = (uint32_t)arg3 - 1u;
    eax = ebx;
    ecx = (uint32_t)arg3 - 1u;
L_103137a8:;
    if (((struct o_10001240_v247 *)eax)->f_0 == 0u)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10001240_v247 *)eax)->f_0;
        goto L_103137ca;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_10001240_v247 *)eax)->f_0;
    if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(uint8_t)((uint32_t)ecx)].f_1_1 & 0x80u) == 0u)
    {
        edx = g_103d0030;
    }
    else
    {
        edx = g_103d0030;
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
    }
    t11 = (uint32_t)arg_0x8;
    arg_0x8 = t11 - 1u;
    if (t11 != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = t11;
        goto L_103137a8;
    }
    eax = (uint32_t)eax + 1u;
    ecx = t11;
L_103137ca:;
    *out_eax = (uint32_t)eax - (uint32_t)ebx;
    *out_edx = edx;
    t12 = XI_CALL_AT(-16, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 6u, (uintptr_t)g_109b27c8, (uintptr_t)1u, (uintptr_t)ebx, (uintptr_t)((uint32_t)eax - (uint32_t)ebx), (uintptr_t)arg1, (uintptr_t)arg3);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0)
    {
        eax = t12;
        goto L_1031380f;
    }
    ecx = t13;
    edx = t14;
    goto L_10313790;
L_103137e2:;
    if (g_109b27b8 != 0)
    {
        goto L_103137f5;
    }
    t15 = arg_0x8;
    t16 = (uint32_t)fn_10317480(t15, 0u, (*out_edx), out_edx);
    eax = t16;
    goto L_1031380f;
L_103137f5:;
    t17 = arg_0x8;
    *out_eax = 0u;
    *out_edx = (uintptr_t)arg1;
    t18 = XI_CALL_AT(-16, (uintptr_t)g_10329144, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 6u, (uintptr_t)g_109b27c8, (uintptr_t)9u, (uintptr_t)t17, (uintptr_t)0xffffffffu, (uintptr_t)0u, (uintptr_t)0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 0)
    {
        ecx = t19;
        edx = t20;
        goto L_10313790;
    }
    eax = t18;
L_1031380e:;
    eax = (uint32_t)eax - 1u;
    goto L_1031380f;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mbstowcs_lk_10313714(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) free_mbstowcs_lk_10313714((void *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
