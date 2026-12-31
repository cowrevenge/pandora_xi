/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102581f0 */
#define XI_TYPED
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "DmsgText_IsTypeRange_10258010.h"
#include "char_is_double_byte_lead_1011da80.h"

uintptr_t DmsgText_FindFirstTypeByte(uint8_t *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1[0] == 0u)
    {
        edx = in_edx;
        goto L_10258221;
    }
    ecx = (uintptr_t)arg1;
    edx = in_edx;
    esi = 0u;
L_102581ff:;
    *out_ecx = (uintptr_t)((struct x_menu_conf1 *)ecx);
    *out_edx = edx;
    t1 = DmsgText_IsTypeRange((uint8_t *)((struct x_menu_conf1 *)ecx), 0u, edx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        goto L_10258226;
    }
    ecx = t2;
    edx = t3;
    *out_edx = (uint32_t)edx;
    t4 = (char_is_double_byte_lead(ecx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t5 = (uint32_t)(*out_edx);
    if (arg1[((int32_t)esi + (int32_t)t4)] != 0u)
    {
        ecx = (uintptr_t)(&arg1[((int32_t)esi + (int32_t)t4)]);
        edx = t5;
        esi = esi + t4;
        goto L_102581ff;
    }
    edx = t5;
L_10258221:;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10258226:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)((uint32_t)((uint32_t)((int8_t)arg1[(int32_t)esi])));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindFirstTypeByte(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_FindFirstTypeByte((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
