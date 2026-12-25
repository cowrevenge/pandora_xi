/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10193b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_add_chat_filter_callback_10193b60.h"
#include "Allocator_Generic_10311bfb.h"
#include "GetChatFilterValue_10193b00.h"

void FsConfig_add_chat_filter_callback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (8)) != arg1) goto L_10193b77;
    if (xi_ld32(self + (12)) == arg2) goto L_10193bb7;
L_10193b77: ;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_10193b92;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10193b7e: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (8)) != arg1)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_10193b8b;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == arg2) goto L_10193bb7;
L_10193b8b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u) goto L_10193b7e;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
L_10193b92: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x10u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_10193bb2;
    eax = t1;
    edx = t2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (GetChatFilterValue(XI_CAST(uint32_t *, eax), arg1, arg2), 0u);
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t3));
    return;
L_10193bb2: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
L_10193bb7: ;
    return;
}
