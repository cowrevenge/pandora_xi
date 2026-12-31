/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.h"
#include "KzQue_Kill_f_1001b520.h"

uint32_t KzMotionQueList_KzMotionQueList_DeleteAll_f(struct KzMotionQueList *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((self->start) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        esi = (self->start);
        eax = in_eax;
        edx = in_edx;
L_1001b17d: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = KzQue_Kill_f(XI_CAST(unsigned char *, esi), arg1, 0u, (pnx_sp0_src - 0x10u), arg1, pnx_callee_st, &pnx_callee_top, 0u);
        t2 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            eax = t1;
            edx = t2;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1001b17d;
        }
        eax = t1;
    }
    return eax;
}
