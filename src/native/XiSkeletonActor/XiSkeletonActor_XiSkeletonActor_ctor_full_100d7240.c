/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_ctor_full_100d7240.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "CXiSkeletonActor_Init_100c5d60.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiSkeletonActor2_clear_look_state_100d73e0.h"
#include "fn_10026e90_10026e90.h"
#include "send_0x00C_gameok_10093db0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_ctor_full(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CXiSkeletonActor_Constructor_1Arg((uint32_t)(uintptr_t)(self), 0u, in_ebp, in_ebx, in_edi, in_esi, 0u, (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (self->field_0x88);
    self->sema = (uint32_t)(0x103313e8u);
;
    self->field_0x88 = (uint32_t)(t2 | 8u);
;
    (CXiSkeletonActor_Init(0u, XI_PTRP(unsigned char *, self), in_df, in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_edi, in_esi, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    self->field_0xa4 = (uint32_t)(arg3);
;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (160)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (160));
        goto L_100d7320;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (160));
    if ((int32_t)arg3 < 37) goto L_100d729f;
    if ((int32_t)arg3 > 52) goto L_100d729f;
    pnx_esp = pnx_sp0_src - 0x4u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d729f: ;
    if ((int32_t)arg3 < 5) goto L_100d72bc;
    if ((int32_t)arg3 > 36) goto L_100d72bc;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d72bc: ;
    if ((int32_t)arg3 < 61) goto L_100d72d9;
    if ((int32_t)arg3 > 81) goto L_100d72d9;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d72d9: ;
    if ((int32_t)arg3 < 82) goto L_100d72f3;
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100d72f3;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d72f3: ;
    if ((int32_t)arg3 < 83) goto L_100d730d;
    if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu) goto L_100d730d;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d730d: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
return (uint32_t)(uintptr_t)(self);
L_100d7320: ;
    if ((int32_t)arg3 < 83) goto L_100d732e;
    if (arg3 != 0x53u && (int32_t)(arg3 - 0x53u) < 0 == ((arg3 ^ 0x53u) & (arg3 ^ arg3 - 0x53u)) >> 0x1fu) goto L_100d732e;
    ecx = arg3 - 0x48u;
L_100d7358: ;
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x768u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + edx + 0x768u), (uint32_t)(uintptr_t)(self));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x768u))) + (112));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x768u));
    self->field_0x70 = (uint32_t)(t3);
;
    *out_eax = t3;
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), arg1, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    self->field_0x608 = (uint32_t)(0x3f800000u);
;
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x9d8u;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9d8u), arg1, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    self->field_0x9e4 = (uint32_t)(0x3f800000u);
;
    *out_ecx = t8;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x678u;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5fcu), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t12 = send_0x00C_gameok(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        edx = t13;
        pnx_esp = pnx_sp0_src - 0xcu;
        (XiSkeletonActor2_clear_look_state((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
return (uint32_t)(uintptr_t)(self);
L_100d732e: ;
    if ((int32_t)arg3 < 82) goto L_100d733a;
    if (arg3 != 0x52u && (int32_t)(arg3 - 0x52u) < 0 == ((arg3 ^ 0x52u) & (arg3 ^ arg3 - 0x52u)) >> 0x1fu) goto L_100d733a;
    ecx = arg3 - 0x48u;
    goto L_100d7358;
L_100d733a: ;
    if ((int32_t)arg3 < 53) goto L_100d7349;
    if ((int32_t)arg3 > 60) goto L_100d7349;
    ecx = arg3 - 0x33u;
    goto L_100d7358;
L_100d7349: ;
    if ((int32_t)arg3 < 37)
    {
        ecx = 0u;
    }
    else
    {
        if ((int32_t)arg3 > 52)
        {
            ecx = 0u;
        }
        else
        {
            ecx = 1u;
        }
    }
    goto L_100d7358;
    return eax;
}
