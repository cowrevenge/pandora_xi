/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_KickCallBack_10204fa0.h"
#include "gcGroupStrike2Set_100e9220.h"

void YkWndParty_KickCallBack(uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    if (arg_0x8 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10204fd5;
    }
    ecx = arg_0x8;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_10204fc4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (246672)) == xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
        edx = arg_0x4;
        goto L_10204fd5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (246672));
    edx = arg_0x4;
L_10204fc4: ;
    arg_0x8 = (uint32_t)(ecx);
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    gcGroupStrike2Set(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), 0u, ecx, edx, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10204fd5: ;
    *out_edx = edx;
    return;
}
