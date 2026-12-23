/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_set__rec_const_wrapper_inner_step_1010a030.h"
#include "text_do__expand_10109fe0.h"

void GNString_set__rec_const_wrapper_inner_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    if (arg1 < 0x64u) goto L_1010a070;
    q1 = (uint64_t)cow_mulu(0x51eb851fu, arg1);
    if (cow_qhi(q1) >> 5u < 1u)
    {
        eax = 1u;
        edx = cow_qhi(q1) >> 5u;
        esi = 2u;
        goto L_1010a07a;
    }
    eax = 1u;
    edx = cow_qhi(q1) >> 5u;
    esi = 2u;
L_1010a058: ;
    if (eax * 0xau <= edx)
    {
        eax = eax * 0xau;
        esi = esi + 1u;
        goto L_1010a058;
    }
    eax = eax * 0xau;
    esi = esi + 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (text_do__expand((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u)), 0u);
    return;
L_1010a070: ;
    if (arg1 < 0xau)
    {
        eax = in_eax;
        edx = in_edx;
        esi = 1u;
    }
    else
    {
        eax = in_eax;
        edx = in_edx;
        esi = 2u;
    }
L_1010a07a: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (text_do__expand((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u)), 0u);
    return;
}
