/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd5a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"
#include "fn_10312090_10312090.h"

uintptr_t menu_itemctrl_fn_101dd5a0(struct o_101dd5a0_0 *self, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_101dd5a0_5 *t1;
    struct o_101dd5a0_v14 *t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    t1 = ((struct o_101dd5a0_5 *)arg_0x4);
    edi = (uintptr_t)t1;
    eax = 0x20202020u;
    ecx = 0x1eu;
    while ((uint32_t)ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    t1->f_7b = (uint8_t)0u;
    t2 = &self->a_1a[(int32_t)arg2];
    arg_0x4 = (uintptr_t)t2;
    ecx = arg2 * 5u;
    edx = (uintptr_t)t2;
    ebx = (uintptr_t)t1;
    ebp = 3u;
L_101dd5e0:;
    edi = (uintptr_t)((struct o_101dd5a0_v18 *)edx);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t3 = (~((uint32_t)ecx)) - 1u;
    esi = (uintptr_t)((struct o_101dd5a0_v18 *)edx);
    edi = (uintptr_t)((struct o_101dd5a0_v28 *)ebx);
    ecx = t3 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t3 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (ebp != 1u)
    {
        edx = (uintptr_t)((((struct o_101dd5a0_v18 *)edx) + (1)));
        ebx = (uintptr_t)((((struct o_101dd5a0_v28 *)ebx) + (1)));
        ebp = ebp - 1u;
        goto L_101dd5e0;
    }
    eax = arg3 * 0x29u;
    ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)arg3) * XI_BY(82, 90)));
    edx = (uintptr_t)self;
    ebx = 3u;
    esi = arg_0x4;
    edi = (uintptr_t)(&self->a_1a[(int32_t)arg3]);
L_101dd625:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = fn_10312090((struct o_10001520_v178 *)edi, esi, 0x29u, eax, (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint32_t)ebx) != 1u)
    {
        ebx = ((uint32_t)ebx) - 1u;
        esi = (uint32_t)esi + 0x29u;
        edi = (uint32_t)edi + 0x29u;
        goto L_101dd625;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_itemctrl_fn_101dd5a0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)menu_itemctrl_fn_101dd5a0((struct o_101dd5a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
