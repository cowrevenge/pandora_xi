/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper_10159e90.h"
#include "CTkItemData_LoadItemDataNow_NOICON_shared_step_1015af60.h"

uint32_t CTkItemData_LoadItemDataNow_NOICON_shared_step_wrapper(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    eax = in_eax;
    edx = in_edx;
    esi = 0x10601468u;
    edi = 0x64u;
L_10159e9c: ;
    *out_eax = eax;
    t1 = CTkItemData_LoadItemDataNow_NOICON_shared_step(XI_CAST(unsigned char *, esi - 0x15acu), (*out_eax), esi - 0x15acu, reg_esi, (*out_eax), edx, &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (edi != 1u)
    {
        eax = t1;
        edx = t2;
        esi = esi - 0x15acu;
        edi = edi - 1u;
        goto L_10159e9c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}
