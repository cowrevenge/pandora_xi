/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_LoadMyroomFile_101d3120.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"

void YkMyroom_YkMyroom_LoadMyroomFile(struct YkMyroom *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x809au));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x809au, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1047d128u)), in_edi, edx, in_esi, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    self->resfile_myroom = (uint32_t)(t3);
;
    if (t3 == 0u) goto L_101d3194;
    eax = t3;
    edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x59u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    t5 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, self->resfile_myroom))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x59u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t8 = (YmResourceFile_fn_10072fb0(t7, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t9 = (self->resfile_myroom);
    self->fud_res = (uint32_t)(t8);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x5bu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    t10 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x5bu, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
    t13 = (YmResourceFile_fn_10072fb0(t12, &pnx_callee_eax), 0u);
    self->smt_res = (uint32_t)(t13);
;
    return;
L_101d3194: ;
    self->fud_res = (uint32_t)(0u);
;
    self->smt_res = (uint32_t)(0u);
;
    return;
}
