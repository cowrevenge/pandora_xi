/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "CYyIcon_do_Copy16Bytes_1001d940.h"

void CMoBpRes_find_texture_by_name_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(uintptr_t)(self));
    t2 = (t1 & 0xffff00ffu) | (t1 >> 8u & 0xfeu) << 8u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (0))) + (32)) != 0x65666665u)
    {
        edx = xi_ld32(self + (40));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (40))) + (0));
        esi = t2;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (40))) + (0))) + (32)) != 0x74737973u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (40))) + (0));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (40))) + (0));
            xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(esi | 0x100u));
        }
    }
    t3 = xi_ld8(self + (48)) >> 4u & 7u;
    t4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (48)) >> 7u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CYyIcon_do_Copy16Bytes(0u, arg1, (uint32_t)(uintptr_t)(self + 0x31u), t4, t3, in_eax, ebx, in_edi, t3, esi, in_zf, ebx, in_edi, (pnx_esp - 0x14u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}
