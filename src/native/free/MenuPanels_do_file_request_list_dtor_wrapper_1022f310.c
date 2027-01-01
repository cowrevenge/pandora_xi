/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_file_request_list_dtor_wrapper_1022f310.h"
#include "MenuPanels_do_file_request_list_dtor_1022ee10.h"

uint32_t MenuPanels_do_file_request_list_dtor_wrapper(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = in_eax;
    edx = in_edx;
    esi = 0x106689dcu;
    edi = 0xbu;
L_1022f31c: ;
    *out_eax = eax;
    *out_edx = edx;
    t1 = MenuPanels_do_file_request_list_dtor(XI_CAST(unsigned char *, esi - 0x94u), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 0x94u;
        edi = edi - 1u;
        goto L_1022f31c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}
