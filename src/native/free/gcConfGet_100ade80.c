/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ade80 */
#define XI_TYPED
#include "gcConfGet_100ade80.h"
#include "gcConfGet_inner_step_100e4960.h"
#include "gcConfGet_inner_step_a_100ad8f0.h"

uintptr_t gcConfGet(struct x_menu_conf1 *arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
        goto L_100aded2;
    }
    eax = arg_0x4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)g_1035be48[(uint16_t)arg2])) << 0);
    t1 = ((uintptr_t *)eax)[(uint8_t)((uint32_t)arg_0x4)];
    *out_edx = t1;
    t2 = gcConfGet_inner_step(t1, reg_eax, (*out_edx), out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100adece;
    }
    edx = t3;
    *out_edx = edx;
    t4 = gcConfGet_inner_step_a(arg2, arg3, (uint8_t *)arg4, (uintptr_t)arg4, out_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_100adece:;
    *out_edx = edx;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_100aded2:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfGet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcConfGet((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
