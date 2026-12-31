/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e09a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Name_Normalize_100e09a0.h"
#include "free_isctype_10315180_10315180.h"

void Name_Normalize(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg2;
    edi = 0u;
L_100e09b2: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0)) * 2u)) & 0x103u;
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
        *out_edx = edx;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = free_isctype_10315180(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t1, in_ebx, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t)(int8_t)t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (eax == 0u) goto L_100e09f5;
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + esi - arg2), (uint8_t)((uint8_t)t5));
    if ((int32_t)(edi + 1u) < 16)
    {
        eax = (eax & 0xffffff00u) | t5;
        esi = esi + 1u;
        edi = edi + 1u;
        goto L_100e09b2;
    }
    *out_edx = edx;
    return;
L_100e09f5: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
