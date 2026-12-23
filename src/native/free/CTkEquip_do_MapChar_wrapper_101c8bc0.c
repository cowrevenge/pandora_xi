/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_do_MapChar_wrapper_101c8bc0.h"
#include "CTkEquip_do_MapChar_101c8730.h"

uint32_t CTkEquip_do_MapChar_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    if (arg2 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bfb;
    }
    if (arg3 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bfb;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkEquip_do_MapChar(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, 0u, in_edi, in_edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), arg2, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bf6;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = CTkEquip_do_MapChar(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, 0u, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), arg3, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101c8bfb;
    }
    eax = t4;
    edx = t5;
L_101c8bf6: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101c8bfb: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
