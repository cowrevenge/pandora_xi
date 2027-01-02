/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008d90 */
#define XI_TYPED
#include "XInput_ProbeDll_10008d90.h"

uintptr_t XInput_ProbeDll(struct o_10008d90_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    if (g_10455c38 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10455c38;
        goto L_10008e09;
    }
    self->f_ca0 = (uint8_t)0u;
    eax = g_103d3c64;
    ecx = (uintptr_t)((struct o_10016300_v3 *)g_103d3c64)->f_10;
    edx = (uintptr_t)(&self->f_ca0);
L_10008db0:;
    t1 = *((uint8_t *)ecx);
    *((uint8_t *)edx) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t1;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_10008db0;
    }
    ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    edi = (uintptr_t)(&self->f_ca0);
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
            uint8_t b = ((struct o_10008d90_v12 *)edi)->f_0;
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
    t2 = g_1034fb68;
    ((struct o_100013c0_t3 *)((unsigned char *)((struct o_10008d90_v12 *)edi) - 1))->f_0 = t2;
    t3 = g_1034fb6c;
    ((struct o_10008d90_v12 *)edi)->f_3 = t3;
    t4 = g_1034fb70;
    ((struct o_10008d90_v12 *)edi)->f_7 = t4;
    t5 = g_1034fb74;
    ((struct o_10008d90_v12 *)edi)->f_b = (uint16_t)((uint16_t)t5);
    t6 = g_1034fb76;
    ((struct o_10008d90_v12 *)edi)->f_d = (uint8_t)((uint8_t)t6);
    *out_eax = t4;
    *out_edx = (t3 & 0xffffff00u) | t6;
    t7 = XI_CALL_AT(-12, (uintptr_t)g_10329134, 0x12u, (uintptr_t)0u, (uintptr_t)((t2 & 0xffff0000u) | t5), (uintptr_t)0u, 1u, (uintptr_t)(&self->f_ca0));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        goto L_10008e09;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    t10 = XI_CALL_AT(-4, (uintptr_t)g_10329130, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
L_10008e09:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XInput_ProbeDll(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) XInput_ProbeDll((struct o_10008d90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
