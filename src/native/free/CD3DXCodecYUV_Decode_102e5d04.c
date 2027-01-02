/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5d04 */
#define XI_TYPED
#include "CD3DXCodecYUV_Decode_102e5d04.h"
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uint32_t CD3DXCodecYUV_Decode(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10001520_v178 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg2 + ((struct o_102e5d04_0 *)self)->f_1040;
    t2 = (struct o_10001520_v178 *)XI_NARROW(arg1 + ((struct o_102e5d04_0 *)self)->f_1034);
    *out_eax = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = (XI_AT(-20) CD3DXCodecYUV_Fetch(0u, (struct o_102e5838_1 *)self, (*out_eax), reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_102e5838_1 *)reg_esi, (uintptr_t)t2, t1, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = (uint32_t)t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        t5 = (uint32_t)((struct o_102e5d04_0 *)self)->f_1058 << 4u;
        t6 = ((struct o_102e5d04_0 *)self)->f_1030;
        t7 = (uintptr_t)((struct o_102e5d04_0 *)self)->f_106c;
        t8 = ((struct o_102e5d04_0 *)self)->f_1070;
        esi = ((t6 * 0x10u) + (uint32_t)t7) - (t8 * 0x10u);
        edi = arg3;
        ecx = t5 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t5 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        if (((struct o_102e5d04_0 *)self)->f_10 == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            *out_eax = eax;
            *out_edx = edx;
            t9 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, arg3, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) CD3DXCodecYUV_Decode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
