/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a1f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmdIO_path_has_extension_1028a1f0.h"
#include "sqScript_TokenEquals_1028a170.h"

uint32_t sqmdIO_path_has_extension(struct o_1026ea20_2 *arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebx, uintptr_t *out_ebx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct o_100384b0_1 *t2;
    uint32_t t3;
    uint32_t zf;
    edi = (uintptr_t)arg1;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_1027a310_1 *)edi)->f_0_1;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    edi = arg2;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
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
    if (((int32_t)t1) > ((int32_t)((~((uint32_t)ecx)) - 1u)))
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        edx = t1;
        goto L_1028a21d;
    }
    return eax & 0xffffff00u;
L_1028a21d:;
    t2 = (struct o_100384b0_1 *)XI_NARROW((uint32_t)(((uintptr_t)(((unsigned char *)arg1 + ((int32_t)edx) * XI_BY(1, 5))) - ecx) / XI_BY(1, 1) * XI_BY(1, 1)));
    *out_ebx = arg2;
    t3 = (uint32_t)(XI_AT(-24) sqScript_TokenEquals(ecx, (struct o_10108b50_v680 *)arg2, reg_eax, (*out_ebx), reg_edx, (uintptr_t)t2, &reg_ecx, &reg_edx));
    *out_ebx = in_ebx;
    return ((-t3) & 0xffffff00u) | ((uint8_t)(((-(t3 != 0u)) & 1u) - 1u));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIO_path_has_extension(a0, a1, a2, a3, a4, a5) (XI_SP(a4) sqmdIO_path_has_extension((struct o_1026ea20_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
