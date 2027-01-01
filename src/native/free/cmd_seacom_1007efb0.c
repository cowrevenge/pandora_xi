/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007efb0 */
#define XI_TYPED
#include "cmd_seacom_1007efb0.h"
#include "fn_103128b2_103128b2.h"

/* not converted yet: Arg_StripQuotes */
#ifdef XI_JUDGE32
#include "Arg_StripQuotes_10076a70.h"
#define Arg_StripQuotes(a0, a1, a2) ((uintptr_t)(uint32_t)(Arg_StripQuotes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t Arg_StripQuotes(uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: YkWndBazarMessage_Clear_c */
#ifdef XI_JUDGE32
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#ifdef XI_STACK
#define YkWndBazarMessage_Clear_c(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndBazarMessage_Clear_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkWndBazarMessage_Clear_c(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkWndBazarMessage_Clear_c)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkWndBazarMessage_Clear_c(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndBazarMessage_Clear_c(sp, ...) (YkWndBazarMessage_Clear_c)(__VA_ARGS__)
#endif
uint32_t cmd_seacom(uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1007efb0_v19 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int32_t)g_1047d490) >= 2)
    {
        goto L_1007efc0;
    }
    return -arg3;
L_1007efc0:;
    t1 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
    *out_eax = g_103551e0;
    *out_edx = in_edx;
    t2 = g_103551e0;
    {
        reg_ecx = t1;
        t3 = (uint32_t)(XI_AT(-8) fn_103128b2(t1, &reg_ecx));
    }
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)(t3 - 1u)) >= 0)
    {
        eax = t3 - 1u;
        edx = t4;
        goto L_1007efdb;
    }
    edx = t4;
    *out_edx = edx;
    return -arg3;
L_1007efdb:;
    if (((int32_t)g_1047d490) >= 3)
    {
        ecx = g_1047d490;
        loc_4 = eax;
        goto L_1007effc;
    }
    loc_4 = eax;
    *out_edx = edx;
    ((uint32_t)YkWndBazarMessage_Clear_c(-12, g_10663484, (uintptr_t)(&g_103d3c84), loc_4, &reg_ecx, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return arg3;
L_1007effc:;
    t6 = g_103551e4->f_8;
    *out_edx = (uintptr_t)g_103551e4;
    t7 = (uintptr_t)g_103551e4;
    t8 = Arg_StripQuotes((uintptr_t)t6, 0u, reg_ebx);
    t9 = (*out_edx);
    *out_edx = t9;
    ((uint32_t)YkWndBazarMessage_Clear_c(-12, g_10663484, t8, loc_4, &reg_ecx, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return arg3;
}

#undef Arg_StripQuotes
#undef YkWndBazarMessage_Clear_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_seacom(a0, a1, a2, a3, a4) (XI_SP(a2) cmd_seacom((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
