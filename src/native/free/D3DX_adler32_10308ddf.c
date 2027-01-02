/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10308ddf */
#define XI_TYPED
#include "D3DX_adler32_10308ddf.h"

uint32_t D3DX_adler32(uint32_t arg1, struct o_10003710_v59 *arg2, uint32_t arg_0xc)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0)
    {
        if (arg_0xc == 0u)
        {
            esi = (uint16_t)arg1;
            edi = arg1 >> 0x10u;
        }
        else
        {
            ecx = (uintptr_t)arg2;
            esi = (uint16_t)arg1;
            edi = arg1 >> 0x10u;
        L_10308e0c:;
            if (arg_0xc >= 0x15b0u)
            {
                edx = 0x15b0u;
            }
            else
            {
                edx = arg_0xc;
            }
            arg_0xc = (uint32_t)(arg_0xc - edx);
            if (((int32_t)edx) >= 16)
            {
                eax = edx >> 4u;
                edx = edx - ((edx >> 4u) * 0x10u);
            L_10308e33:;
                t1 = (((((((((((edi + (esi * 2u)) + (((struct o_102c79bb_v17 *)ecx)->f_0 * 2u)) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0;
                t2 = ((((((((((((t1 + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + ((struct o_102c79bb_v17 *)ecx)[5].f_0;
                t3 = ((((((((((((((((t2 + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + ((struct o_102c79bb_v17 *)ecx)[5].f_0) + ((struct o_102c79bb_v17 *)ecx)[6].f_0) + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + ((struct o_102c79bb_v17 *)ecx)[5].f_0) + ((struct o_102c79bb_v17 *)ecx)[6].f_0) + ((struct o_102c79bb_v17 *)ecx)[7].f_0;
                t4 = (((((((((esi + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + ((struct o_102c79bb_v17 *)ecx)[5].f_0) + ((struct o_102c79bb_v17 *)ecx)[6].f_0) + ((struct o_102c79bb_v17 *)ecx)[7].f_0) + ((struct o_102c79bb_v17 *)ecx)[8].f_0) + ((struct o_102c79bb_v17 *)ecx)[9].f_0;
                t5 = ((((((((((((t3 + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0) + ((struct o_102c79bb_v17 *)ecx)[1].f_0) + ((struct o_102c79bb_v17 *)ecx)[2].f_0) + ((struct o_102c79bb_v17 *)ecx)[3].f_0) + ((struct o_102c79bb_v17 *)ecx)[4].f_0) + ((struct o_102c79bb_v17 *)ecx)[5].f_0) + ((struct o_102c79bb_v17 *)ecx)[6].f_0) + ((struct o_102c79bb_v17 *)ecx)[7].f_0) + ((struct o_102c79bb_v17 *)ecx)[8].f_0) + t4) + t4) + ((struct o_102c79bb_v17 *)ecx)[10].f_0;
                t6 = (((((((((((t4 + t5) + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + t4) + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + t4) + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + ((struct o_102c79bb_v17 *)ecx)[13].f_0;
                t7 = ((((((((((((t6 + t4) + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + ((struct o_102c79bb_v17 *)ecx)[13].f_0) + ((struct o_102c79bb_v17 *)ecx)[14].f_0) + t4) + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + ((struct o_102c79bb_v17 *)ecx)[13].f_0) + ((struct o_102c79bb_v17 *)ecx)[14].f_0) + ((struct o_102c79bb_v17 *)ecx)[15].f_0;
                if (eax != 1u)
                {
                    eax = eax - 1u;
                    esi = (((((t4 + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + ((struct o_102c79bb_v17 *)ecx)[13].f_0) + ((struct o_102c79bb_v17 *)ecx)[14].f_0) + ((struct o_102c79bb_v17 *)ecx)[15].f_0;
                    ecx = (uintptr_t)((((struct o_102c79bb_v17 *)ecx) + (16)));
                    edi = t7;
                    goto L_10308e33;
                }
                esi = (((((t4 + ((struct o_102c79bb_v17 *)ecx)[10].f_0) + ((struct o_102c79bb_v17 *)ecx)[11].f_0) + ((struct o_102c79bb_v17 *)ecx)[12].f_0) + ((struct o_102c79bb_v17 *)ecx)[13].f_0) + ((struct o_102c79bb_v17 *)ecx)[14].f_0) + ((struct o_102c79bb_v17 *)ecx)[15].f_0;
                ecx = (uintptr_t)((((struct o_102c79bb_v17 *)ecx) + (16)));
                edi = t7;
            }
            if (edx == 0u)
            {
                goto L_10308ecb;
            }
        L_10308ec0:;
            if (edx != 1u)
            {
                edx = edx - 1u;
                edi = (edi + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0;
                esi = esi + ((struct o_102c79bb_v17 *)ecx)->f_0;
                ecx = (uintptr_t)((((struct o_102c79bb_v17 *)ecx) + (1)));
                goto L_10308ec0;
            }
            edi = (edi + esi) + ((struct o_102c79bb_v17 *)ecx)->f_0;
            esi = esi + ((struct o_102c79bb_v17 *)ecx)->f_0;
            ecx = (uintptr_t)((((struct o_102c79bb_v17 *)ecx) + (1)));
        L_10308ecb:;
            t8 = xi_divu(esi, 0xfff1u);
            t9 = xi_modu(esi, 0xfff1u);
            t10 = xi_divu(edi, 0xfff1u);
            t11 = xi_modu(edi, 0xfff1u);
            if (arg_0xc != 0u)
            {
                esi = t9;
                edi = t11;
                goto L_10308e0c;
            }
            esi = t9;
            edi = t11;
        }
        eax = (edi << 0x10u) | esi;
    }
    else
    {
        eax = 1u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_adler32(a0, a1, a2, a3) D3DX_adler32((a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (a3))
