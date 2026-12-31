/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseDisposeClearWait_1014d810.h"
#include "CTkPost_commonTimeOutCheck_1014d910.h"
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseDisposeClearWait(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
        edx = in_edx;
        goto L_1014d88f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (182216)) != 0xbu)
    {
        edx = in_edx;
        goto L_1014d88f;
    }
    xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
        edx = in_edx;
        goto L_1014d88f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
    if (eax != 1u) goto L_1014d86e;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t1) + (93), (uint8_t)(0u));
    xi_st32(self + (20), (uint32_t)(5u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkPost_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
L_1014d86e: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    t4 = (uint32_t)(uintptr_t)(CTkPost_syncFocusPostwork((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t5 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t5) + (93), (uint8_t)(0u));
    xi_st32(self + (20), (uint32_t)(5u));
    eax = t4;
    edx = t5;
L_1014d88f: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkPost_commonTimeOutCheck((unsigned char *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
