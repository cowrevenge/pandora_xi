/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9980 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_create_handle_100a9980.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_100710f0_100710f0.h"

uintptr_t XiControlActor_XiControlActor_create_handle(void *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_100a8e30_v313 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010d20_v859 l_4;
    struct o_100a8e30_v313 arg_at_c;
    arg_at_c.f_0 = arg3;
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
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100a8e30_v313 *t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 0x34u;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_100a98d0_v12 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, &reg_ecx, out_edx)));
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
        l_14.f_0 = in_ebp;
        *out_eax = eax;
        *out_edx = edx;
        t3 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[0]));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[3]));
        t5 = (uint32_t)(*out_edx);
        l_18.f_0 = arg2;
        ((struct o_100a98d0_v12 *)esi)->f_0 = arg2;
        ((struct o_100a98d0_v12 *)esi)->f_4 = arg3;
        *out_eax = arg2;
        *out_edx = t5;
        t6 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[0]), (struct o_100814f0_1 *)arg2, (*out_edx), out_edx);
        t7 = (*out_edx);
        l_18.f_0 = arg3;
        XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100a98d0_v12 *)esi)->a_8[3]), (struct o_100814f0_1 *)arg3, (*out_edx), out_edx);
        ((struct o_100a98d0_v12 *)esi)->f_20 = 0u;
        ((struct o_100a98d0_v12 *)esi)->f_26_2 = (uint16_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_28_2 = (uint16_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_2a_1 = (uint8_t)0u;
        ((struct o_100a98d0_v12 *)esi)->f_2c = 0u;
        ((struct o_100a98d0_v12 *)esi)->f_30 = 0x6e69616du;
        ((struct o_100a98d0_v12 *)esi)->f_24_2 = (uint16_t)(arg3 != 0);
    }
    ((struct o_100a98d0_v44 *)esi)->f_30 = arg4;
    l_14.f_0 = arg1;
    l_18.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = arg4;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((struct o_100a8e30_v313 *)(XI_AT(-28) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_c), arg1, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t9 = (*out_edx);
    l_14.f_0 = arg3;
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)((struct o_100a98d0_v44 *)esi);
    l_4.f_0 = t8->f_0;
    l_20.f_0 = (uintptr_t)c_100a8fb0;
    t10 = t8->f_0;
    ((struct o_100a98d0_v44 *)esi)->f_2c = arg1;
    *out_eax = t10;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-36) YmResource_fn_100710f0(0u, &l_4, arg3, (uintptr_t)c_100a8fb0, (uintptr_t)((struct o_100a98d0_v44 *)esi), arg2, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_10010d20_v859 *)reg_ebx, reg_edi, (struct o_10070f80_0 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_create_handle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) XiControlActor_XiControlActor_create_handle((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
