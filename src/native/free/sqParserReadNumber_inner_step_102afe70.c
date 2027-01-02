/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102afe70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqParserReadNumber_inner_step_102afe70.h"

uint32_t sqParserReadNumber_inner_step(struct o_102afe70_0 *arg1, uint32_t in_df)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_102afe70_v3 *)edi)->f_0_1;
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
    if (((uint32_t)((int8_t)arg1->f_0_1)) == 0x2du)
    {
        eax = ((uint32_t)((int8_t)arg1->f_0_1)) - 0x2du;
        ecx = (~ecx) - 1u;
        goto L_102afeb0;
    }
    eax = ((uint32_t)((int8_t)arg1->f_0_1)) - 0x2du;
    ecx = (~ecx) - 1u;
    if (eax == 1u)
    {
        goto L_102afe97;
    }
    eax = eax - 1u;
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_102afeb0;
    }
    eax = eax - 2u;
L_102afe92:;
    return eax & 0xffffff00u;
L_102afe97:;
    if (((int32_t)ecx) <= 1)
    {
        eax = 1u;
        goto L_102afec9;
    }
    eax = 1u;
L_102afea0:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)eax) * XI_BY(1, 5))) != 0x30u)
    {
        goto L_102afe92;
    }
    if (((int32_t)(eax + 1u)) < ((int32_t)ecx))
    {
        eax = eax + 1u;
        goto L_102afea0;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
L_102afeb0:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_102afec9;
    }
    edx = 1u;
L_102afeb9:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)edx) * XI_BY(1, 5))) == 0x30u)
    {
        eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)edx) * XI_BY(1, 5)));
        goto L_102afec4;
    }
    eax = (eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)edx) * XI_BY(1, 5)));
    if (((uint8_t)eax) != 0x2eu)
    {
        goto L_102afe92;
    }
L_102afec4:;
    if (((int32_t)(edx + 1u)) < ((int32_t)ecx))
    {
        edx = edx + 1u;
        goto L_102afeb9;
    }
L_102afec9:;
    return (eax & 0xffffff00u) | ((uint8_t)(eax | 0xffu));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqParserReadNumber_inner_step(a0, a1) sqParserReadNumber_inner_step((struct o_102afe70_0 *)(uintptr_t)(a0), (a1))
