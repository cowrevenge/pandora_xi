/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10004d40_10004d40.h"
#include "evb_open_numbered_file_10004bd0.h"
#include "fn_10312800_10312800.h"

uint32_t fn_10004d40(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) == 0u)
    {
        edx = in_edx;
        goto L_10004d6c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
    if (eax == 1u) goto L_10004d50;
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_10004d50: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (evb_open_numbered_file((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    *out_edx = t2;
    fn_10312800(arg2, 0x2fu, 0u, &pnx_callee_df);
    t3 = (*out_edx);
    edx = t3;
L_10004d6c: ;
    t4 = (XI_GLOBAL(uint32_t, 0x10455b04u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10455b04u) = (uint32_t)(t4);
;
    *out_edx = edx;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
