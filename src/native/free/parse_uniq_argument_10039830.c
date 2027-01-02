/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039830 */
#define XI_TYPED
#include "parse_uniq_argument_10039830.h"
#include "CYyTexBase_SetName_100398e0.h"
#include "Camera_GetByte0B_100155d0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void parse_uniq_argument(struct o_10039830_0 *param_1, uint32_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_ebx = (uint32_t)(*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    param_1->f_0 = (uintptr_t)c_1032aa4c;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    param_1->f_24_2 = (uint16_t)0u;
    param_1->f_26_2 = (uint16_t)0u;
    param_1->f_28_1 = (uint8_t)0u;
    param_1->f_29_1 = (uint8_t)0u;
    *out_edx = in_edx;
    t1 = Camera_GetByte0B();
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_20 = 0u;
    param_1->f_1c = 0u;
    param_1->f_2a_1 = (uint8_t)((uint8_t)(((eax & 0xffffff00u) | ((uint8_t)(-(((uint8_t)(((uint8_t)eax) - 1u)) != 0u)))) + 2u));
    t3 = (uint32_t)param_1->f_2c & 0xfffffe00u;
    param_1->f_2c = t3;
    t4 = g_1047b96c + 1u;
    t5 = g_1047b96c;
    g_1047b96c = t4;
    *out_ebx = 0u;
    *out_eax = t4;
    *out_edx = edx;
    {
        l_c.f_0 = t5;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = ((uint32_t)fn_10312031(-24, 0x0u, (*out_ecx), (uintptr_t)(((struct o_10351c89 *)&g_10351c84.p_5)), (uintptr_t)(&g_10351cbc), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10351c89 *)&g_10351c84.p_5)), (uintptr_t)(&g_10351cbc)));
    }
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = (uint32_t)edx;
    CYyTexBase_SetName((struct o_100398e0_0 *)param_1, (struct o_100398e0_1 *)(&g_10351c84), out_edx);
    t8 = (*out_edx);
    edx = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef fn_10312031
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_uniq_argument(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) parse_uniq_argument((struct o_10039830_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
