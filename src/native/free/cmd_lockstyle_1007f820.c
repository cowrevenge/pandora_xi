/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007f820 */
#define XI_TYPED
#include "cmd_lockstyle_1007f820.h"
#include "cmd_parse_on_off_10079170.h"
#include "config_get_value_10193850.h"

/* not converted yet: lockstyle_set */
#ifdef XI_JUDGE32
#include "lockstyle_set_101a8030.h"
#ifdef XI_STACK
#define lockstyle_set(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(lockstyle_set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define lockstyle_set(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(lockstyle_set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t lockstyle_set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define lockstyle_set(sp, ...) (lockstyle_set)(__VA_ARGS__)
#endif
uint32_t cmd_lockstyle(uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_10078260_v91 *)g_103551e0)->f_4;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103551e0;
    t3 = (cmd_parse_on_off(t1, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 1u)
    {
        eax = (uint32_t)t3 - 1u;
        ecx = t4;
        edx = t5;
        goto L_1007f865;
    }
    eax = (uint32_t)t3 - 1u;
    ecx = t4;
    edx = t5;
    if (eax == 1u)
    {
        goto L_1007f850;
    }
    *out_edx = edx;
    t6 = ((uint32_t)lockstyle_set(-16, (*out_ecx), 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        edx = t7;
        goto L_1007f8a4;
    }
    edx = t7;
    *out_edx = edx;
    return -arg3;
L_1007f850:;
    *out_edx = edx;
    t8 = ((uint32_t)lockstyle_set(-16, (*out_ecx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t9 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        edx = t9;
        goto L_1007f8a4;
    }
    edx = t9;
    *out_edx = edx;
    return -arg3;
L_1007f865:;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (config_get_value(0xbfu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        ecx = t11;
        edx = t12;
        goto L_1007f88f;
    }
    ecx = t11;
    edx = t12;
    *out_edx = edx;
    t13 = ((uint32_t)lockstyle_set(-16, (*out_ecx), 4u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t14 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        edx = t14;
        goto L_1007f8a4;
    }
    edx = t14;
    *out_edx = edx;
    return -arg3;
L_1007f88f:;
    *out_edx = edx;
    t15 = ((uint32_t)lockstyle_set(-16, (*out_ecx), 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t16 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        edx = t16;
        goto L_1007f8a4;
    }
    edx = t16;
    *out_edx = edx;
    return -arg3;
L_1007f8a4:;
    *out_edx = edx;
    return arg3;
    return eax;
}

#undef lockstyle_set

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_lockstyle(a0, a1, a2, a3, a4) (XI_SP(a2) cmd_lockstyle((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
