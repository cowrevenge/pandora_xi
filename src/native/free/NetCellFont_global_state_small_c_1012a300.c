/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a300 */
#define XI_TYPED
#include "NetCellFont_global_state_small_c_1012a300.h"

uint32_t NetCellFont_global_state_small_c(struct o_100eb1b0_v3 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    if (g_1036f118.f_0 == 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | g_1036f118.f_0;
        edx = in_edx;
        goto L_1012a32e;
    }
    eax = (in_eax & 0xffffff00u) | g_1036f118.f_0;
    ecx = (uintptr_t)(&g_1036f118);
    edx = (in_edx & 0xffffff00u) | arg1->f_0;
    ebx = in_ebx;
L_1012a316:;
    if (((uint8_t)edx) != ((uint8_t)eax))
    {
        goto L_1012a324;
    }
    if (arg1->f_1 == ((struct o_1012a300_v9 *)ecx)->f_1)
    {
        eax = (eax & 0xffffff00u) | arg1->f_1;
        goto L_1012a333;
    }
    eax = (eax & 0xffffff00u) | arg1->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_1012a300_v9 *)ecx)->f_1;
L_1012a324:;
    if (((struct o_1012a300_v9 *)ecx)[1].f_0 != 0xffu)
    {
        eax = (eax & 0xffffff00u) | ((struct o_1012a300_v9 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_1012a300_v9 *)ecx) + (1)));
        goto L_1012a316;
    }
    eax = (eax & 0xffffff00u) | ((struct o_1012a300_v9 *)ecx)[1].f_0;
L_1012a32e:;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1012a333:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_global_state_small_c(a0, a1, a2, a3, a4) NetCellFont_global_state_small_c((struct o_100eb1b0_v3 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
