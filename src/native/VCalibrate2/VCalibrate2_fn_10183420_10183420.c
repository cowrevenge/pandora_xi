/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10183420_10183420.h"
#include "ZoneMap_FindEntryByName_10170f30.h"

uint32_t VCalibrate2_fn_10183420(struct VCalibrate2 *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)(self) + 0x60u;
    edi = 0u;
L_1018342c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u) goto L_10183443;
    *out_eax = arg1 + 0x10u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ZoneMap_FindEntryByName(XI_CAST(unsigned char *, esi + 0x44u), arg1 + 0x10u, 1u, esi + 0x44u, edi, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1018344e;
    }
    edx = t2;
L_10183443: ;
    if ((int32_t)(edi + 1u) < 2)
    {
        esi = esi + 0x78u;
        edi = edi + 1u;
        goto L_1018342c;
    }
    eax = 0u;
L_1018344e: ;
    return eax;
    return eax;
}
