/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdf20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_module_do_qsort_shared_step_100fdf20.h"
#include "module_do_qsort_shared_step_100fde50.h"

uint32_t get_do_module_do_qsort_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg2 == 0u)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    if ((uint8_t)arg2 >= 0xcu)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = module_do_qsort_shared_step(arg1, in_eax);
    t2 = in_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_100fdf70;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == (uint8_t)arg2)
    {
        eax = (eax & 0xffffff00u) | 1u;
        goto L_100fdf72;
    }
    eax = (eax & 0xffffff00u) | 1u;
    ecx = 1u;
    edx = edx + 0xcu;
L_100fdf55: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != xi_ld32(XI_PTR(unsigned char *, edx) + (-8)))
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
    }
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (-4)) == (uint8_t)arg2) goto L_100fdf72;
    if ((int32_t)(ecx + 1u) < 12)
    {
        ecx = ecx + 1u;
        edx = edx + 8u;
        goto L_100fdf55;
    }
L_100fdf70: ;
    eax = eax & 0xffffff00u;
L_100fdf72: ;
    return eax;
    return eax;
}
