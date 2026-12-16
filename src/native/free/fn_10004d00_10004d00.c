/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10004d00_10004d00.h"
#include "evb_open_numbered_file_10004bd0.h"
#include "fn_10312800_10312800.h"

uint32_t fn_10004d00(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) == 0u)
    {
        edx = in_edx;
        goto L_10004d2c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
    if (eax == 1u) goto L_10004d10;
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_10004d10: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (evb_open_numbered_file((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    *out_edx = t2;
    fn_10312800(t1, arg2, 0u, &pnx_callee_df);
    t3 = machine_edx;
    edx = t3;
L_10004d2c: ;
    t4 = (XI_GLOBAL(uint32_t, 0x10455b04u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10455b04u) = (uint32_t)(t4);
;
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
