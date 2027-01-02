/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a98d0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiControlActor_XiControlActor_start_magic_resource_read(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_100a98d0_v48 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10010d20_v859 l_4;
    struct o_100a98d0_v48 arg_at_8;
    arg_at_8.f_0 = arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    struct o_100a98d0_v12 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100a98d0_v48 *t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = 0x34u;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_100a98d0_v12 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[0]));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[3]));
        t6 = (uint32_t)(*out_edx);
        l_18.f_0 = (uintptr_t)self;
        ((struct o_100a98d0_v12 *)esi)->f_0 = (uintptr_t)self;
        ((struct o_100a98d0_v12 *)esi)->f_4 = arg2;
        *out_edx = t6;
        t7 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[0]), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t8 = (*out_edx);
        l_18.f_0 = arg2;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[3]), (struct o_100814f0_1 *)arg2, (*out_edx), out_edx);
        ((struct o_100a98d0_v12 *)esi)->f_20 = 0u;
        ((struct o_100a98d0_v12 *)esi)->f_26_2 = (uint16_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_28_2 = (uint16_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_2a_1 = (uint8_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_2c = 0u;
        ((struct o_100a98d0_v12 *)esi)->f_30 = 0x6e69616du;
        ((struct o_100a98d0_v12 *)esi)->f_24_2 = (uint16_t)(arg2 != 0);
    }
    ((struct o_100a98d0_v44 *)esi)->f_30 = arg3;
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((struct o_100a98d0_v48 *)(XI_AT(-32) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_8), arg1, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t10 = (*out_edx);
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = (uintptr_t)((struct o_100a98d0_v44 *)esi);
    l_4.f_0 = t9->f_0;
    l_24.f_0 = (uintptr_t)c_100a8fb0;
    t11 = t9->f_0;
    ((struct o_100a98d0_v44 *)esi)->f_2c = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) YmResource_fn_100710f0(0u, &l_4, arg2, (uintptr_t)c_100a8fb0, (uintptr_t)((struct o_100a98d0_v44 *)esi), (uintptr_t)self, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10010d20_v859 *)reg_ebx, reg_edi, (struct o_10070f80_0 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_start_magic_resource_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) XiControlActor_XiControlActor_start_magic_resource_read((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
