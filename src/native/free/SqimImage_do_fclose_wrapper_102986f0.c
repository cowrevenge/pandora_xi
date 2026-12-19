/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102986f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_do_fclose_wrapper_102986f0.h"
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#include "fclose_wrapper_102a8e50.h"
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"

uint32_t SqimImage_do_fclose_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fclose_wrapper(arg1, eax, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10298706;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10298706: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = SqimImage_do_mdlview_printf_to_output(XI_CAST(unsigned char *, ecx), arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_10298717;
    }
    eax = t4;
    edx = t6;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_10298717: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = game_in_file_sqimImageTIFF_a(XI_CAST(unsigned char *, ecx), arg1, 0u, 0u, 0u, eax, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint8_t)-((uint8_t)t7 != 0u);
    return eax;
}
