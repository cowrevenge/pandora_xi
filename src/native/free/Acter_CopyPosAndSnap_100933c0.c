/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100933c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_CopyPosAndSnap_100933c0.h"
#include "Acter_SnapHeightToZoneMap_100929d0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"

void Acter_CopyPosAndSnap(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((xi_ld32(self + (288)) >> 8u & 2u) == 0u) goto L_1009342c;
    eax = xi_ld32(self + (288));
    if ((int8_t)eax >= 0) goto L_1009342c;
    if ((xi_ld32(self + (464)) >> 8u & 2u) != 0u)
    {
        eax = xi_ld32(self + (464));
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(self + (36));
        xi_st32(self + (4), (uint32_t)(t1));
        t2 = xi_ld32(self + (40));
        xi_st32(self + (8), (uint32_t)(t2));
        t3 = xi_ld32(self + (44));
        xi_st32(self + (12), (uint32_t)(t3));
        *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = (uint32_t)(uintptr_t)((Acter_SnapHeightToZoneMap((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, in_ebx, in_edi, (*out_edx), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (!(((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 1u)) goto L_1009342c;
    if ((xi_ld32(self + (464)) >> 8u & 2u) == 0u) goto L_1009342c;
    t6 = xi_ld32(self + (36));
    xi_st32(self + (4), (uint32_t)(t6));
    t7 = xi_ld32(self + (40));
    xi_st32(self + (8), (uint32_t)(t7));
    t8 = xi_ld32(self + (44));
    xi_st32(self + (12), (uint32_t)(t8));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t7;
    XiAtelBuff_CopyAllPos(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, t7, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, pnx_esp, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1009342c: ;
    return;
}
