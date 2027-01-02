/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d8f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"
#include "CYyOs2VtxBuffer_ctor_alt_1002d680.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void YmScheduler_fn_1002d8f0(uint32_t pnx_entry, struct o_1002d8f0_1 *self, uintptr_t in_edi, uintptr_t in_esi, struct o_1002d8f0_4 *machine_edi, struct o_1002d8f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_1002d8f0_v41 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10001520_v178 *t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_10004f10_18 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d937;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d95c;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d96b;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1002d972;
        default:
            break;
    }
    t1 = (uintptr_t)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x36, 0x6a))))) * XI_BY(2, 6)));
    t2 = self->f_3c;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x36, 0x6a)) = t1;
    t3 = (struct o_10004f10_18 *)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t2)) * XI_BY(2, 6)));
    t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x42, 0x82));
    self->f_3c = (uintptr_t)t3;
    t5 = (uintptr_t)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t4)) * XI_BY(2, 6)));
    t6 = self->f_48;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x42, 0x82)) = t5;
    t7 = (uintptr_t)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t6)) * XI_BY(2, 6)));
    t8 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4e, 0x9a));
    self->f_48 = t7;
    t9 = (uintptr_t)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t8)) * XI_BY(2, 6)));
    t10 = self->f_54;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x4e, 0x9a)) = t9;
    t11 = (uintptr_t)(((unsigned char *)self + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t10)) * XI_BY(2, 6)));
    t12 = self->f_34_1;
    self->f_54 = t11;
    if ((t12 & 2u) == 0u)
    {
        eax = ((uint32_t)t9 & 0xffffff00u) | t12;
        ecx = t10;
        edx = t11;
    E_1002d937:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t13 = ((struct o_1002d8f0_v41 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x9eu, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
        t14 = (*out_edx);
        YmTask_fn_100748f0((struct o_10010d20_v747 *)t13, t14, out_edx);
        t15 = (*out_edx);
        g_1047d13c = (uint8_t)1u;
        if (t13 != 0)
        {
            edx = t15;
            edi = (uintptr_t)t13;
        E_1002d95c:;
            t16 = self->f_14;
            t17 = (XI_AT(-16) CYyOs2VtxBuffer_ctor_alt((struct o_1002d680_0 *)((struct o_1002d8f0_4 *)edi), (struct o_100013c0_t3 *)t16, (uintptr_t)t16, edx, out_edx));
            if (t17 != 0)
            {
                eax = t17;
            E_1002d96b:;
                self->f_34_1 = (uint8_t)(self->f_34_1 | 2u);
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x5e, 0xba)) = eax;
            }
        }
    }
E_1002d972:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1002d8f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) YmScheduler_fn_1002d8f0(((a0) == 0x1002d937u ? 1u : (a0) == 0x1002d95cu ? 2u : (a0) == 0x1002d96bu ? 3u : (a0) == 0x1002d972u ? 4u : 0u), (struct o_1002d8f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1002d8f0_4 *)(uintptr_t)(a4), (struct o_1002d8f0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
