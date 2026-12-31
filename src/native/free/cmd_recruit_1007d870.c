/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007d870 */
#define XI_TYPED
#include "cmd_recruit_1007d870.h"
#include "gcConfSet2_100e46a0.h"
#include "gcConfSet_100e4520.h"

/* not converted yet: cmd_recruit_get_global_helper */
#ifdef XI_JUDGE32
#include "cmd_recruit_get_global_helper_102031c0.h"
#define cmd_recruit_get_global_helper(a0) (cmd_recruit_get_global_helper)((uint32_t *)(uintptr_t)(a0))
#else
extern void cmd_recruit_get_global_helper(uintptr_t *);
#endif
uint32_t cmd_recruit(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
    {
        ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
        edx = in_edx;
        goto L_1007d885;
    }
    ecx = ((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (cmd_recruit_get_global_helper(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_1007d8ff;
    }
    ecx = t2;
    edx = t3;
L_1007d885:;
    if (g_1047d490 == 2u)
    {
        goto L_1007d8a4;
    }
    *out_edx = edx;
    t4 = gcConfSet(0xbu, edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1007d899:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1007d8ff;
    }
L_1007d89d:;
    *out_edx = edx;
    return arg3;
L_1007d8a4:;
    t6 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    esi = t6;
    edi = (uintptr_t)(&g_10357d7c);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
        edx = t6;
    }
    else
    {
        edx = t6;
        eax = ((-cf) + 1u) - cf;
    }
    if (((uint32_t)eax) != 0u)
    {
        goto L_1007d8d5;
    }
    *out_edx = edx;
    t7 = gcConfSet2(0xbu, 1u, &pnx_callee_eax, out_ecx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1007d899;
L_1007d8d5:;
    esi = edx;
    edi = (uintptr_t)(&g_1034f488);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = ((-cf) + 1u) - cf;
    }
    if (eax != 0)
    {
        goto L_1007d89d;
    }
    *out_edx = edx;
    t9 = gcConfSet2(0xbu, eax, &pnx_callee_eax, out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t9) == 1u)
    {
        edx = t10;
        goto L_1007d89d;
    }
    edx = t10;
L_1007d8ff:;
    *out_edx = edx;
    return -arg3;
    return (uint32_t)eax;
}

#undef cmd_recruit_get_global_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_recruit(a0, a1, a2, a3, a4, a5, a6) cmd_recruit((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
