/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_do_fclose_10285970.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

uint32_t sq_do_fclose(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, in_edi, in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), arg1, 0x10361d24u, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109a2788u) = (uint32_t)(t3);
;
    *out_edx = t4;
    return (uint8_t)-(t3 != 0u);
    return eax;
}
