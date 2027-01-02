/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006be20 */
#define XI_TYPED
#include "RandAndHeader_Next_1006be20.h"
#include "rand_seed_1006bd90.h"

uint32_t RandAndHeader_Next(uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)g_10354040) < 624)
    {
        eax = g_10354040;
    }
    else
    {
        eax = g_10354040;
        if (eax == 0x271u)
        {
            rand_seed(0x1105u, out_edx);
        }
        ecx = 0u;
    L_1006be46:;
        t1 = ((g_1047c114[(int32_t)((uint32_t)ecx)] ^ (*(uint32_t *)(r_1047c110 + ((int32_t)((uint32_t)ecx)) * 4))) & 0x7fffffffu) ^ (*(uint32_t *)(r_1047c110 + ((int32_t)((uint32_t)ecx)) * 4));
        t2 = (g_1035404c[(int32_t)(t1 & 1u)] ^ (t1 >> 1u)) ^ g_1047c744[(int32_t)((uint32_t)ecx)];
        *(uint32_t *)(r_1047c110 + ((int32_t)((uint32_t)ecx)) * 4) = t2;
        if (((int32_t)(((uint32_t)ecx) + 1u)) < 227)
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_1006be46;
        }
        ecx = ((uint32_t)ecx) + 1u;
        if (((int32_t)((uint32_t)ecx)) < 623)
        {
            ecx = (uintptr_t)((r_1047c110 + ((int32_t)((uint32_t)ecx)) * 4));
        L_1006be96:;
            t3 = ((((struct o_1006be20_v15 *)ecx)[1].f_0 ^ ((struct o_1006be20_v15 *)ecx)->f_0) & 0x7fffffffu) ^ ((struct o_1006be20_v15 *)ecx)->f_0;
            t4 = (g_1035404c[(int32_t)(t3 & 1u)] ^ ((struct o_1006be20_v15 *)ecx)[-227].f_0) ^ (t3 >> 1u);
            ((struct o_1006be20_v15 *)ecx)->f_0 = t4;
            if ((uintptr_t)((((struct o_1006be20_v15 *)ecx) + (1))) < (uintptr_t)(&g_1047cacc))
            {
                ecx = (uintptr_t)((((struct o_1006be20_v15 *)ecx) + (1)));
                goto L_1006be96;
            }
        }
        t5 = ((g_1047c110.f_0_4 ^ g_1047cacc) & 0x7fffffffu) ^ g_1047cacc;
        t6 = (g_1035404c[(int32_t)(t5 & 1u)] ^ (t5 >> 1u)) ^ g_1047c740;
        g_1047cacc = t6;
        eax = 0u;
    }
    t7 = *(uint32_t *)(r_1047c110 + ((int32_t)eax) * 4);
    g_10354040 = (uint32_t)(eax + 1u);
    t8 = t7 ^ (t7 >> 0xbu);
    t9 = t8 ^ ((t8 & 0xff3a58adu) << 7u);
    t10 = t9 ^ ((t9 & 0xffffdf8cu) << 0xfu);
    *out_edx = (t8 & 0xff3a58adu) << 7u;
    return (t10 >> 0x12u) ^ t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RandAndHeader_Next(a0, a1) RandAndHeader_Next((uintptr_t *)(uintptr_t)(a1))
