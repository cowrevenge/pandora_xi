/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102986f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqimImage_do_fclose_wrapper_102986f0.h"
#include "SqimImage_do_mdlview_printf_to_output_102a64a0.h"
#include "fclose_wrapper_102a8e50.h"
#include "game_in_file_sqimImageTIFF_a_102a76c0.h"

uint32_t SqimImage_do_fclose_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fclose_wrapper(arg1, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = SqimImage_do_mdlview_printf_to_output(XI_CAST(unsigned char *, ecx), arg1, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = game_in_file_sqimImageTIFF_a(XI_CAST(unsigned char *, ecx), arg1, 0u, 0u, 0u, eax, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return (uint8_t)-((uint8_t)t7 != 0u);
    return eax;
}
