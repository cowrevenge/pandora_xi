/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a7e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_102a7e50.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step_102a7f50.h"

uint32_t sqimImageTIFFRead_in_file_sqimImageTIFF_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (1552)) * xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (1580));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (SqMem_AllocZeroed(t1, 1u, 0x103be434u, 0x2f9u, in_ebp, ebx, edi, esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, t2) + (1540)) <= 0)
    {
        edx = t5;
        esi = t2;
        edi = t3;
        goto L_102a7f09;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, t2) + (1540));
    ecx = t4;
    ebx = 0u;
    esi = t2;
    loc_4 = t3;
    loc_8 = t3;
L_102a7e9b: ;
    if (ebx != eax - 1u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (1592));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (1592)) * ebx;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (1552)) - xi_ld32(XI_PTR(unsigned char *, esi) + (1592)) * ebx;
    }
    t6 = edi * xi_ld32(XI_PTR(unsigned char *, esi) + (1580));
    t7 = arg_0x4;
    *out_ebx = ebx;
    *out_edx = loc_8;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = sqimImageTIFFRead_in_file_sqimImageTIFF_a_inner_step(0u, XI_CAST(unsigned char *, ecx), loc_8, loc_8, t6, in_ebp, ebx, ecx, edi, edx, esi, ebx, (pnx_sp0_src - 0x24u), t7, t6, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102a7f27;
    }
    edi = t6;
    t11 = arg_0x4 + xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, esi) + (1544))));
    t12 = xi_ld16(XI_PTR(unsigned char *, esi) + (1540));
    t13 = xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, esi) + (1544))));
    arg_0x4 = (uint32_t)(t11);
    if ((int32_t)(ebx + 1u) < (int32_t)t12)
    {
        eax = t12;
        ecx = t11;
        ebx = ebx + 1u;
        loc_8 = edi + loc_8;
        goto L_102a7e9b;
    }
    edx = t13;
    edi = loc_4;
L_102a7f09: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), 0x103be434u, 0x30au, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
L_102a7f27: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    sqMemFree(loc_4, 0x103be434u, 0x304u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return (uint32_t)(eax);
}
