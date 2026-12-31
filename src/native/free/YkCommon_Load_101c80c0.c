/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c80c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_Load_101c80c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_FreeBuffer_101c80a0.h"

uint32_t YkCommon_Load(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = (uint32_t)(uintptr_t)((YkCommon_FreeBuffer((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0u, arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), 0x40u, in_esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_101c80ec;
    }
    eax = t3;
    *out_ebx = in_ebx;
    return eax;
L_101c80ec: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)(TextInputFiles_AllocEntries(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), 1u, in_edi, edx, in_esi, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((TextInputFiles_EntriesSetCount((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5cu), arg1), 0u));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    *out_edx = t8;
    *out_eax = (uint32_t)(uintptr_t)((DmsgText_BindSource((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), 0x40u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = t9;
    t10 = (uint32_t)(uintptr_t)(DmsgText_GetRowInfo((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, (uint32_t *)(uintptr_t)(out_edx)));
    t11 = (*out_edx);
    t12 = xi_ld32(self + (84));
    xi_st32(self + (88), (uint32_t)(t10));
    if (t12 == 0u)
    {
        eax = t10;
        ecx = t12;
        edx = t11;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t13 = Allocator_Generic(eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(self + (84), (uint32_t)(t13));
    }
    xi_st32(self + (80), (uint32_t)(0xffffffffu));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return 1u;
    return eax;
}
