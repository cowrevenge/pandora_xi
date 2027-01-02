/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b0580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqParserProcessFile_step_sqScript_TokenEquals_102b0580.h"
#include "sqScript_TokenEquals_1028a170.h"

uint32_t sqParserProcessFile_step_sqScript_TokenEquals(uint32_t arg4, struct o_102b0580_1 *arg1, struct o_100384b0_1 *arg2, uint32_t *arg3, uint32_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct x_menu_conf1 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *arg3 = 0u;
    if (arg1->f_0 == 0)
    {
        eax = in_eax;
        goto L_102b05cd;
    }
    edx = in_edx;
L_102b059f:;
    t1 = (struct x_menu_conf1 *)(*(uintptr_t *)((unsigned char *)arg1 + ((int32_t)(*arg3)) * XI_BY(8, 12)));
    *out_ebx = (in_ebx & 0xffffff00u) | ((uint8_t)arg4);
    t2 = *arg3;
    t3 = (uint32_t)(XI_AT(-28) sqScript_TokenEquals((uintptr_t)t1, (struct o_10108b50_v680 *)t1, (uintptr_t)t1, 0u, edx, (uintptr_t)arg2, &pnx_callee_ecx, &pnx_callee_edx));
    if (t3 != 0u)
    {
        goto L_102b05c0;
    }
    eax = t3;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_102b05d4;
    }
    if ((*(uint32_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)(*arg3)) * XI_BY(8, 12))) != 0u)
    {
        eax = *(uint32_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)(*arg3)) * XI_BY(8, 12));
        goto L_102b05d4;
    }
L_102b05c0:;
    t4 = (*arg3) + 1u;
    *arg3 = t4;
    if ((*(uintptr_t *)((unsigned char *)arg1 + ((int32_t)t4) * XI_BY(8, 12))) != 0)
    {
        edx = t4;
        goto L_102b059f;
    }
    eax = t4;
L_102b05cd:;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_102b05d4:;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserProcessFile_step_sqScript_TokenEquals(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) sqParserProcessFile_step_sqScript_TokenEquals((a0), (struct o_102b0580_1 *)(uintptr_t)(a1), (struct o_100384b0_1 *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
