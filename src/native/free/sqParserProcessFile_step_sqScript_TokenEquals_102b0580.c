/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0580 */
#define XI_TYPED
#include "sqParserProcessFile_step_sqScript_TokenEquals_102b0580.h"

/* not converted yet: sqScript_TokenEquals */
#ifdef XI_JUDGE32
#include "sqScript_TokenEquals_1028a170.h"
#ifdef XI_STACK
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define sqScript_TokenEquals(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(sqScript_TokenEquals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t sqScript_TokenEquals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define sqScript_TokenEquals(sp, ...) (sqScript_TokenEquals)(__VA_ARGS__)
#endif
uint32_t sqParserProcessFile_step_sqScript_TokenEquals(uint32_t arg4, struct o_102b0580_1 *arg1, struct o_102795c0_v118 *arg2, uintptr_t *arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_102795c0_v118 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *arg3 = 0u;
    if (arg1->f_0_4 == 0u)
    {
        eax = in_eax;
        goto L_102b05cd;
    }
    edx = in_edx;
L_102b059f:;
    t1 = arg1->a_0_8[(int32_t)((uint32_t)(*arg3))].f_0;
    *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg4);
    t2 = *arg3;
    t3 = ((uint32_t)sqScript_TokenEquals(-28, (uintptr_t)t1, (uintptr_t)t1, (uintptr_t)t1, 0u, edx, (uintptr_t)arg2, &pnx_callee_ecx, &pnx_callee_edx));
    if (t3 != 0u)
    {
        goto L_102b05c0;
    }
    eax = t3;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_102b05d4;
    }
    if (arg1->a_0_8[(int32_t)((uint32_t)(*arg3))].f_4 != 0u)
    {
        eax = arg1->a_0_8[(int32_t)((uint32_t)(*arg3))].f_4;
        goto L_102b05d4;
    }
L_102b05c0:;
    t4 = (uint32_t)(*arg3) + 1u;
    *arg3 = t4;
    if (arg1->a_0_8[(int32_t)((uint32_t)t4)].f_0 != 0)
    {
        edx = t4;
        goto L_102b059f;
    }
    eax = t4;
L_102b05cd:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_102b05d4:;
    *out_ebx = in_ebx;
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
    return (uint32_t)eax;
}

#undef sqScript_TokenEquals

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserProcessFile_step_sqScript_TokenEquals(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) sqParserProcessFile_step_sqScript_TokenEquals((a0), (struct o_102b0580_1 *)(uintptr_t)(a1), (struct o_102795c0_v118 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
