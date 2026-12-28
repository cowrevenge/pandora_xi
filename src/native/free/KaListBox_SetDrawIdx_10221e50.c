/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_SetDrawIdx_10221e50.h"
#include "KaListBox_KaListBox_SetCursorIndex_10221e10.h"
#include "KaListBox_KaListBox_SetDrawIdx_inner_step_10221dc0.h"

uint32_t KaListBox_SetDrawIdx(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (60)) == 0u)
    {
        eax = xi_ld32(self + (60));
        edx = in_edx;
        goto L_10221ec6;
    }
    if ((int32_t)xi_ld32(self + (56)) >= (int32_t)xi_ld32(self + (48)))
    {
        eax = xi_ld32(self + (48));
        goto L_10221e85;
    }
    eax = xi_ld32(self + (48));
    ecx = xi_ld32(self + (56));
    if ((int32_t)(ecx + xi_ld32(self + (72))) > (int32_t)eax)
    {
        edx = ecx + xi_ld32(self + (72));
        goto L_10221e96;
    }
    edx = ecx + xi_ld32(self + (72));
    t1 = eax + xi_ld32(self + (88));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(KaListBox_KaListBox_SetDrawIdx_inner_step((struct KaListBox *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    (KaListBox_KaListBox_SetCursorIndex((struct KaListBox *)(uintptr_t)(uintptr_t)(self), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = xi_ld32(self + (56));
L_10221e85: ;
    t4 = xi_divs(eax, xi_ld32(self + (88)));
    t5 = xi_mods(eax, xi_ld32(self + (88)));
    t6 = t4 * xi_ld32(self + (88));
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    (KaListBox_KaListBox_SetCursorIndex((struct KaListBox *)(uintptr_t)(uintptr_t)(self), t6, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
L_10221e96: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_10221ec6;
    }
    eax = xi_ld32(self + (8));
    if (xi_ld8(self + (94)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
        goto L_10221eb8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
    t9 = xi_ld32(self + (56));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t9));
    t10 = xi_ld32(self + (64));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t10));
    *out_edx = t9;
    return (uint32_t)(eax);
L_10221eb8: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(1u));
L_10221ec6: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
