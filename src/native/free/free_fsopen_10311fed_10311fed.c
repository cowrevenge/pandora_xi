/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311fed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fsopen_10311fed_10311fed.h"
#include "free_getstream_10318abe_10318abe.h"
#include "free_openfile_1031894e_1031894e.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t free_fsopen_10311fed(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = free_getstream_10318abe(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebp, in_ebx, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_10311ffb;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax;
L_10311ffb: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = free_openfile_1031894e(0u, arg1, arg2, arg3, esi, eax, in_ebx, in_edi, (*out_edx), esi, in_sf, in_zf, in_edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (free_unlock_file_103171ff(0u, esi, t6, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return t4;
    return eax;
}
