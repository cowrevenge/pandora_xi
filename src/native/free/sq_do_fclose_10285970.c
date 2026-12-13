/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_do_fclose_10285970.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

uint32_t sq_do_fclose(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x109a2788u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        fn_10311f70(XI_CAST(unsigned char *, in_ecx), eax, in_eax, in_ecx, 0u, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
        t1 = in_ecx;
        t2 = machine_edx;
        ecx = t1;
        edx = t2;
    }
    XI_GLOBAL(uint32_t, 0x109a2788u) = (uint32_t)(0u);
;
    if (arg1 != 0u) goto L_10285997;
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | (uint8_t)(arg1 | 0xffu);
L_10285997: ;
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), arg1, 0x10361d24u, in_af, in_cf, in_df, eax, ecx, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, &pnx_callee_edi), 0u);
    t4 = machine_edx;
    XI_GLOBAL(uint32_t, 0x109a2788u) = (uint32_t)(t3);
;
    *out_edx = t4;
    return (uint8_t)-(t3 != 0u);
    return eax;
}
