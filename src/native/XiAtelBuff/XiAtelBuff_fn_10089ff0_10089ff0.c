/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089ff0 */
#define XI_TYPED
#include "XiAtelBuff_fn_10089ff0_10089ff0.h"

/* not converted yet: XiAtelBuff_fn_1008a080 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_1008a080_1008a080.h"
#ifdef XI_STACK
#define XiAtelBuff_fn_1008a080(sp, a0, a1) (XiAtelBuff_fn_1008a080)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiAtelBuff_fn_1008a080(sp, a0, a1) (XiAtelBuff_fn_1008a080)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiAtelBuff_fn_1008a080(uintptr_t, uintptr_t);
#define XiAtelBuff_fn_1008a080(sp, ...) (XiAtelBuff_fn_1008a080)(__VA_ARGS__)
#endif
uintptr_t XiAtelBuff_fn_10089ff0(uint32_t pnx_entry, struct o_10089ff0_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10089ff0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008a001;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008a01f;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008a05f;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1008a06f;
        default:
            break;
    }
    if (((uint32_t)self->f_13c & 0x3f000u) != 0u)
    {
        ecx = self->f_13c;
    E_1008a001:;
        t1 = (((((uint32_t)ecx & 0xfffff000u) - 1u) ^ (uint32_t)ecx) & 0x3f000u) ^ (uint32_t)ecx;
        self->f_13c = t1;
        if (((((((uint32_t)ecx & 0xfffff000u) - 1u) ^ (uint32_t)ecx) ^ (uint32_t)ecx) & 0x3f000u) == 0u)
        {
            eax = t1;
        E_1008a01f:;
            *out_edx = in_edx;
            XiAtelBuff_fn_1008a080(-12, (uintptr_t)self, 2u);
            t2 = 0u;
            t3 = (*out_edx);
            *out_edx = t3;
            XiAtelBuff_fn_1008a080(-12, (uintptr_t)self, 5u);
            t4 = 0u;
            t5 = (*out_edx);
            *out_edx = t5;
            XiAtelBuff_fn_1008a080(-12, (uintptr_t)self, 8u);
            t6 = 0u;
            t7 = (*out_edx);
            XiAtelBuff_fn_1008a080(-12, (uintptr_t)self, 0xbu);
            t8 = (*out_ecx);
            t9 = (uint32_t)self->f_13c & 0xfffc0fffu;
            self->f_13c = t9;
            if (((uint8_t)arg1) != 0u)
            {
                eax = t9;
            E_1008a05f:;
                t10 = ((uint32_t)eax & 0xfffdefffu) | 0x1e000u;
                self->f_13c = t10;
            }
        }
    }
E_1008a06f:;
    *out_esi = in_esi;
    return reg_eax;
}

#undef XiAtelBuff_fn_1008a080
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10089ff0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) XiAtelBuff_fn_10089ff0(((a0) == 0x1008a001u ? 1u : (a0) == 0x1008a01fu ? 2u : (a0) == 0x1008a05fu ? 3u : (a0) == 0x1008a06fu ? 4u : 0u), (struct o_10089ff0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10089ff0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
