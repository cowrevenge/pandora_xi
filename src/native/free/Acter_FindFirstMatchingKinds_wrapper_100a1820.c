/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_FindFirstMatchingKinds_wrapper_100a1820.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

uint32_t Acter_FindFirstMatchingKinds_wrapper(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (YkMyroom_fn_100a0080(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((uint32_t)(int16_t)t1 == 0u)
    {
        eax = (uint32_t)(int16_t)t1;
        edx = t2;
        goto L_100a1858;
    }
    eax = (uint32_t)(int16_t)t1;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (496)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (496));
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
        goto L_100a1858;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (496));
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u) goto L_100a1858;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (672))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(ecx));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 1u)
    {
        eax = t4;
        edx = t5;
        goto L_100a1858;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1858: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
