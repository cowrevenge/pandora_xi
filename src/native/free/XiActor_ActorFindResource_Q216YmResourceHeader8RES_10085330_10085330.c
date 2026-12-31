/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_ActorFindResource_Q216YmResourceHeader8RES_10085330_10085330.h"
#include "CMoResource_FindInScope_10072430.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t XiActor_ActorFindResource_Q216YmResourceHeader8RES_10085330(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (480))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t1 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        edx = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100853a7;
    }
    edx = t1;
    if (xi_ld32(self + (0)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100853a7;
    }
    ecx = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t2 = (YmResourceFile_FindResourceUnder(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), arg2, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        edx = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100853a7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100853a7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    edi = 0u;
L_10085375: ;
    if (arg4 == edi) goto L_100853b8;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edi = edi + 1u;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        edi = edi + 1u;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    *out_edx = xi_ld32(pnx_sp0 + (-4));
    t4 = xi_ld32(pnx_sp0 + (-4));
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(16))), eax, arg2, 0u), 0u);
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) == 0u)
    {
        edx = t6;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100853a7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    edx = t6;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_10085375;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_100853a7: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return arg1;
L_100853b8: ;
    t7 = xi_ld32(pnx_sp0 + (-4));
    t8 = xi_ld32(pnx_sp0 + (-12));
    t9 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = t8;
    *out_edi = t9;
    *out_edx = edx;
    return arg1;
}
