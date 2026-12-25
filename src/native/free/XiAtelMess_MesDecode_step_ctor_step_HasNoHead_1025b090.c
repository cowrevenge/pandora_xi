/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_step_HasNoHead_1025b090.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_LinkNode_1025b120.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void XiAtelMess_MesDecode_step_ctor_step_HasNoHead(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0xffffffffu) goto L_1025b0a7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((DmsgText_HasNoHead((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_1025b0a7: ;
    *out_eax = in_eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = Allocator_Generic(0x28u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1025b105;
    }
    edx = t3;
    esi = t2;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(7u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = TextInputFiles_AssignCStr(XI_CAST(unsigned char *, esi + 0x18u), arg2, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1033cee4u));
    *out_edx = t5;
    *out_eax = (uint32_t)(uintptr_t)((DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    return;
L_1025b105: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (uint32_t)(uintptr_t)((DmsgText_LinkNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}
