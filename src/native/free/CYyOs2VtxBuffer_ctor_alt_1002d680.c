/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d680 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOs2VtxBuffer_ctor_alt_1002d680.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"

uintptr_t CYyOs2VtxBuffer_ctor_alt(struct o_1002d680_0 *self, struct o_100013c0_t3 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)self, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    self->f_0 = (uintptr_t)c_1032a7b0;
    self->f_38 = 0u;
    self->f_34 = (struct o_1002d310_v4 *)arg1;
    if (arg1 == 0)
    {
        edx = t1;
        ecx = 0u;
    }
    else
    {
        edx = t1;
        ecx = arg1->f_0;
    }
    {
        reg_ecx = ecx;
        YmResource_YmResource_add_root_ref(reg_eax, &reg_ecx, out_edx);
    }
    self->f_5c = 0;
    self->f_60 = 0u;
    self->f_40 = 0;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_4c = 0;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_58 = 0u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_12c, 0x12u, (uintptr_t)0u, (uintptr_t)(&self->f_64), (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)(&g_10351628), (uintptr_t)0u, (uintptr_t)(&self->f_64), (uintptr_t)0u);
    self->f_68_1 = (uint8_t)0u;
    self->f_69_1 = (uint8_t)0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2)) = 0u;
    *(struct o_1002d340_v185 **)((unsigned char *)self + XI_BY(0x6e, 0xda)) = 0;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x72, 0xe2)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea)) = 0u;
    *(struct o_1002ce20_v991 **)((unsigned char *)self + XI_BY(0x7a, 0xf2)) = 0;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_ctor_alt(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) CYyOs2VtxBuffer_ctor_alt((struct o_1002d680_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
