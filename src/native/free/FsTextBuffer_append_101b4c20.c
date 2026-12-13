/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextBuffer_append_101b4c20.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsTextBuffer_append(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (456)) != xi_ld32(self + (452)))
    {
        eax = xi_ld32(self + (452));
        ecx = xi_ld32(self + (456));
        goto L_101b4c47;
    }
    eax = xi_ld32(self + (452));
    if ((int32_t)(eax + 1u) >= 450) goto L_101b4c93;
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self)), (uint8_t)((uint8_t)arg1));
L_101b4c70: ;
    t3 = xi_ld32(self + (456)) + 1u;
    t4 = xi_ld32(self + (452));
    xi_st32(self + (456), (uint32_t)(t3));
    xi_st32(self + (452), (uint32_t)(t4 + 1u));
    return 1u;
L_101b4c47: ;
    if ((int32_t)(eax + 1u) >= 450) goto L_101b4c93;
    t1 = (uint32_t)(uintptr_t)(ecx + (uint32_t)(uintptr_t)(self) + 1u);
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    fn_10314a10(0u, t1, (uint32_t)(uintptr_t)(ecx + (uint32_t)(uintptr_t)(self)), eax - ecx, in_df, eax, ecx, in_edi, in_edx, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_ecx;
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (456))), (uint8_t)((uint8_t)arg1));
    goto L_101b4c70;
L_101b4c93: ;
    return 0xffffffffu;
    return eax;
}
