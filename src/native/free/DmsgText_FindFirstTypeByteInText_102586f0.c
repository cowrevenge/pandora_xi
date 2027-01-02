/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102586f0 */
#define XI_TYPED
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "XiString_c_str_1018d470.h"

uintptr_t DmsgText_FindFirstTypeByteInText(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    struct o_102586f0_2 *in0_ecx = ((struct o_102586f0_2 *)(*out_ecx));
    struct o_102586f0_2 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct x_menu_conf1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiString_c_str((struct o_1018d470_0 *)(&self->a_c[0]), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t2 = (uintptr_t)((struct o_102586f0_2 *)(*out_ecx));
    t3 = (*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = edx;
    t4 = (uint32_t)DmsgText_FindFirstTypeByte((uint8_t *)((struct x_menu_conf1 *)eax), (*out_edx), out_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindFirstTypeByteInText(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DmsgText_FindFirstTypeByteInText((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
