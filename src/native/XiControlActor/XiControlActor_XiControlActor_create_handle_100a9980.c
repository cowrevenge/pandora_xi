/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_create_handle_100a9980.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_100710f0_100710f0.h"

uint32_t XiControlActor_XiControlActor_create_handle(struct XiControlActor *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x34u));
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = in_edx; t1 = Allocator_Generic(0x34u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
        esi = t1;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
        *out_eax = eax;
        *out_edx = edx;
        t3 = ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 8u));
        t4 = (*out_edx);
        *out_edx = t4;
        ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 0x14u));
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(arg3));
        *out_eax = arg2;
        *out_edx = t5;
        t6 = XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 8u), arg2, (*out_edx), out_edx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
        XiActorHandle_SetActor(XI_CAST(unsigned char *, esi + 0x14u), arg3, (*out_edx), out_edx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x20u), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x26u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 0x28u), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi + 0x2au), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x2cu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(0x6e69616du));
        xi_st16(XI_PTR(unsigned char *, esi + 0x24u), (uint16_t)(arg3 != 0u));
    }
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = arg4;
    { pnx_callee_eax = (*out_eax); t8 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), arg1, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100a8fb0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, t8));
    xi_st32(XI_PTR(unsigned char *, esi + 0x2cu), (uint32_t)(arg1));
    *out_eax = t10;
    *out_edx = t9;
    { pnx_callee_eax = (*out_eax); t11 = YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), arg3, 0x100a8fb0u, esi, arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}
