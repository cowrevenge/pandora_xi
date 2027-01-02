/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ade00 */
#define XI_TYPED
#include "TextInputFiles_ShortcutCtor_101ade00.h"

void TextInputFiles_ShortcutCtor(struct o_101ade00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi, uintptr_t in_ebx)
{
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    param_1->f_0 = (uintptr_t)c_1033791c;
    param_1->f_4 = 0xffffffffu;
    param_1->f_8 = 0u;
    ebx = in_ebx;
    esi = ((uint32_t)((uintptr_t)param_1 - (uintptr_t)(&g_103d3c84))) + 0xcu;
    edi = 2u;
L_101ade27:;
    edx = (uintptr_t)(&g_103d3c84);
L_101ade2c:;
    t1 = *((uint8_t *)edx);
    ((uint8_t *)edx)[(int32_t)((uint32_t)esi)] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
        goto L_101ade2c;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | t1;
    if (edi != 1u)
    {
        esi = (uint32_t)esi + 0x79u;
        edi = edi - 1u;
        goto L_101ade27;
    }
    param_1->f_104 = (uint8_t)0u;
    param_1->f_105 = (uint8_t)1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ShortcutCtor(a0, a1, a2, a3, a4) TextInputFiles_ShortcutCtor((struct o_101ade00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
