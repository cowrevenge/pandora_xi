/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_do_memmove_101b4ca0.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsTextBuffer_do_memmove(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    if (xi_ld32(self + (456)) != xi_ld32(self + (452)))
    {
        eax = xi_ld32(self + (452));
        ecx = xi_ld32(self + (456));
        goto L_101b4cc9;
    }
    eax = xi_ld32(self + (452));
    if ((int32_t)(eax + 2u) >= 450)
    {
        edx = in_edx;
        goto L_101b4d20;
    }
    xi_st16(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self)), (uint16_t)((uint16_t)arg1));
L_101b4cf6: ;
    t3 = xi_ld32(self + (452)) + 2u;
    t4 = xi_ld32(self + (456));
    xi_st32(self + (452), (uint32_t)(t3));
    xi_st32(self + (456), (uint32_t)(t4 + 2u));
    *out_edx = t3;
    return 1u;
L_101b4cc9: ;
    if ((int32_t)(eax + 2u) >= 450)
    {
        edx = eax + 2u;
        goto L_101b4d20;
    }
    t1 = (uint32_t)(uintptr_t)(ecx + (uint32_t)(uintptr_t)(self) + 2u);
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10314a10(0u, t1, (uint32_t)(uintptr_t)(ecx + (uint32_t)(uintptr_t)(self)), eax - ecx, in_df, eax, ecx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (456))), (uint16_t)((uint16_t)arg1));
    goto L_101b4cf6;
L_101b4d20: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
