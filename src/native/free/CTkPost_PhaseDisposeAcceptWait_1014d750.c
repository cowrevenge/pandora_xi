/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseDisposeAcceptWait_1014d750.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseDisposeAcceptWait(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = in_edx;
        goto L_1014d7c8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (182216)) != 8u)
    {
        edx = in_edx;
        goto L_1014d7c8;
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
        edx = in_edx;
        goto L_1014d7c8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
    if (eax != 1u) goto L_1014d7a7;
    xi_st32(self + (20), (uint32_t)(0x10u));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkPost_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1014d7a7: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CTkPost_syncFocusPostwork((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (93), (uint8_t)(0u));
    xi_st32(self + (20), (uint32_t)(5u));
    eax = t3;
    edx = t4;
L_1014d7c8: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
