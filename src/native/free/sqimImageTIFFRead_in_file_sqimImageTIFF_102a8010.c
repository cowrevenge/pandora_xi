/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageTIFFRead_in_file_sqimImageTIFF_102a8010.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"

void sqimImageTIFFRead_in_file_sqimImageTIFF(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    t3 = (SqMem_AllocZeroed(t1, 1u, 0x103be434u, 0x36cu, 0u, ebx, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))));
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, t2) + (1540)) <= 0)
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        edi = t3;
        goto L_102a80d7;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, t2) + (1540));
    ecx = t4;
    edx = t5;
    ebx = 0u;
    esi = t2;
    loc_4 = t3;
    loc_8 = t3;
L_102a805b: ;
    if (ebx != eax - 1u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (1592));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (1592)) * ebx;
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (1552)) - xi_ld32(XI_PTR(unsigned char *, esi) + (1592)) * ebx;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (1580));
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = pnx_gcall_at(pnx_esp, 0x102a8100u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        goto L_102a80d3;
    }
    ecx = t8;
    edi = edi * (uint32_t)(uintptr_t)(t6);
    t10 = arg_0x4;
    *out_eax = t10;
    *out_edx = loc_8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109a2870u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(edi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_102a80d3;
    }
    t14 = arg_0x4 + xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, esi) + (1544))));
    t15 = xi_ld16(XI_PTR(unsigned char *, esi) + (1540));
    t16 = xi_ld16(XI_PTR(unsigned char *, ebx * 2u + xi_ld32(XI_PTR(unsigned char *, esi) + (1544))));
    arg_0x4 = (uint32_t)(t14);
    if ((int32_t)(ebx + 1u) < (int32_t)t15)
    {
        eax = t15;
        ecx = t14;
        edx = t16;
        ebx = ebx + 1u;
        loc_8 = edi + loc_8;
        goto L_102a805b;
    }
    ecx = t14;
    edx = t16;
L_102a80d3: ;
    edi = loc_4;
L_102a80d7: ;
    pnx_esp = pnx_sp0_src - 0x14u;
    sqMemFree(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), 0x103be434u, 0x380u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edi));
    return;
}
