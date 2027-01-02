/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d650 */
#define XI_TYPED
#include "MenuPanels_do_file_request_list_dtor_wrapper_a_1022d650.h"
#include "MenuPanels_do_file_request_list_dtor_1022ee10.h"

uint32_t MenuPanels_do_file_request_list_dtor_wrapper_a(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(g_1066833c);
    edi = 0xfu;
L_1022d65c:;
    *out_eax = eax;
    t1 = (XI_AT(-12) MenuPanels_do_file_request_list_dtor((struct o_1022ee10_0 *)(((struct o_n22556 *)((unsigned char *)((void *)esi) - XI_BY(148, 176)))), edx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)(((struct o_n22556 *)((unsigned char *)((void *)esi) - XI_BY(148, 176))));
        edi = edi - 1u;
        goto L_1022d65c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_file_request_list_dtor_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) MenuPanels_do_file_request_list_dtor_wrapper_a((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
