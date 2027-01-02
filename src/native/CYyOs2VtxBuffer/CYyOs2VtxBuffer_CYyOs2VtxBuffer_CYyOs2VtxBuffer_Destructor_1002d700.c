/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d700 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor_1002d700.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor(struct o_1002d700_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    void *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_1006a9d0_v16 **t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    t1 = (uintptr_t)self->f_5c;
    self->f_0 = (uintptr_t)c_1032a7b0;
    if (t1 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t2 = (*out_edx);
        self->f_5c = 0;
        edx = t2;
    }
    t3 = self->f_40;
    self->f_60 = 0u;
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_1006a9d0_v16 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1006a9d0_v16 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1006a9d0_v16 **)eax));
        t4 = (*out_edx);
        self->f_40 = 0;
        edx = t4;
    }
    if (self->f_4c != 0)
    {
        *out_edx = edx;
        CYyVbMng_ReleaseVertexBuffer((struct o_10010d20_v859 *)(&self->f_4c));
        t5 = (*out_edx);
        self->f_4c = 0;
        edx = t5;
    }
    t6 = self->f_64;
    self->f_44 = 0u;
    self->f_48 = 0u;
    self->f_50 = 0u;
    self->f_54 = 0u;
    self->f_58 = 0u;
    if (t6 == 0)
    {
        ecx = (uintptr_t)t6;
    }
    else
    {
        ecx = (uintptr_t)t6;
        t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_edx = ((struct o_10003890_t3 *)t7)->f_0;
        t8 = ((struct o_10003890_t3 *)t7)->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_10003b60_v170 *)t8)->f_138, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)ecx);
        t9 = ((void *)(*out_ecx));
        t10 = (*out_edx);
        self->f_64 = 0;
        ecx = (uintptr_t)t9;
        edx = t10;
    }
    t11 = *(uint32_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2));
    self->f_68_1 = (uint8_t)0u;
    self->f_69_1 = (uint8_t)0u;
    if (t11 != 0u)
    {
        eax = t11;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t12 = ((void *)(*out_ecx));
        t13 = (*out_edx);
        *(uint32_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2)) = 0u;
        ecx = (uintptr_t)t12;
        edx = t13;
    }
    t14 = *(uint32_t *)((unsigned char *)self + XI_BY(0x72, 0xe2));
    *(struct o_1002d340_v185 **)((unsigned char *)self + XI_BY(0x6e, 0xda)) = 0;
    if (t14 != 0u)
    {
        eax = t14;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t15 = (uintptr_t)((void *)(*out_ecx));
        t16 = (*out_edx);
        *(uint32_t *)((unsigned char *)self + XI_BY(0x72, 0xe2)) = 0u;
        ecx = t15;
        edx = t16;
    }
    *(uint32_t *)((unsigned char *)self + XI_BY(0x76, 0xea)) = 0u;
    eax = 0u;
L_1002d7ac:;
    if (g_1045b650[(int32_t)((uint32_t)eax)] == (uintptr_t)self)
    {
        goto L_1002d7bb;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_1002d7ac;
    }
    eax = ((uint32_t)eax) + 1u;
L_1002d7bb:;
    if (((uint32_t)eax) != 0x10u)
    {
        g_1045b650[(int32_t)((uint32_t)eax)] = 0u;
    }
    if ((*(struct o_1002ce20_v991 **)((unsigned char *)self + XI_BY(0x7a, 0xf2))) == 0)
    {
        eax = (uintptr_t)(*(struct o_1002ce20_v991 **)((unsigned char *)self + XI_BY(0x7a, 0xf2)));
    }
    else
    {
        eax = (uintptr_t)(*(struct o_1002ce20_v991 **)((unsigned char *)self + XI_BY(0x7a, 0xf2)));
        *out_eax = eax;
        *out_edx = edx;
        t17 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t18 = (*out_edx);
        *(struct o_1002ce20_v991 **)((unsigned char *)self + XI_BY(0x7a, 0xf2)) = 0;
        eax = t17;
        edx = t18;
    }
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor((struct o_1002d700_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
