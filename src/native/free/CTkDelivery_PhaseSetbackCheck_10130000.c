/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseSetbackCheck_10130000.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

void CTkDelivery_PhaseSetbackCheck(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0x4000000u) == 0u) goto L_1013002c;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224));
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (182216)) != 0xau) goto L_10130072;
    xi_st32(XI_PTR(unsigned char *, ecx) + (182224), (uint32_t)(eax & 0xfbffffffu));
L_1013004a: ;
    t2 = xi_ld32(self + (8));
    xi_st32(self + (448), (uint32_t)(0xffffffffu));
    xi_st8(XI_PTR(unsigned char *, t2) + (93), (uint8_t)(0u));
    xi_st16(self + (436), (uint16_t)(xi_ld16(self + (438))));
    xi_st16(self + (438), (uint16_t)(0x18u));
L_10130072: ;
    return;
L_1013002c: ;
    if ((int32_t)xi_ld32(self + (448)) > 0) goto L_10130072;
    eax = xi_ld32(self + (448));
    if ((XI_GLOBAL(uint32_t, 0x10578158u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578158u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, ecx), 0x85u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), 0x85u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
        t1 = (*out_ecx);
        ecx = t1;
    }
    goto L_1013004a;
}
