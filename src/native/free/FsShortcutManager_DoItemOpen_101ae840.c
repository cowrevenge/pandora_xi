/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoItemOpen_101ae840.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "YkWndItem_Open_101f23a0.h"

void FsShortcutManager_DoItemOpen(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    t1 = (*out_edx);
    edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x90u), (uint8_t)(1u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x10663754u)), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t3 = (*out_edx);
    edx = t3;
    *out_edx = edx;
    { *out_eax = 1u; return; }
}
