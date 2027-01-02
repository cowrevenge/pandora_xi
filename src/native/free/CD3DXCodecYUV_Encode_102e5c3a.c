/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5c3a */
#define XI_TYPED
#include "CD3DXCodecYUV_Encode_102e5c3a.h"
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#include "CD3DXCodec_Convert_102e17b2.h"

uint32_t CD3DXCodecYUV_Encode(uintptr_t self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_fswx, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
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
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10001520_v178 *t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10001520_v178 *t9;
    if (((struct o_102e5c3a_0 *)self)->f_1048 != 0u)
    {
        t1 = arg_0xc;
        t2 = ((struct o_10001520_v178 *)CD3DXCodec_Convert(0u, (struct o_102e17b2_1 *)self, t1, reg_eax, (struct o_102e17b2_1 *)self, (uint32_t)(*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        arg_0xc = (uintptr_t)t2;
    }
    t3 = ((struct o_102e5c3a_0 *)self)->f_1088 != ((struct o_102e5c3a_0 *)self)->f_1058;
    t4 = arg2 + ((struct o_102e5c3a_0 *)self)->f_1040;
    t5 = (struct o_10001520_v178 *)XI_NARROW(arg1 + ((struct o_102e5c3a_0 *)self)->f_1034);
    *out_edx = t3;
    t6 = (XI_AT(-28) CD3DXCodecYUV_Fetch(0u, (struct o_102e5838_1 *)self, reg_eax, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_102e5838_1 *)reg_esi, (uintptr_t)t5, t4, t3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = (uint32_t)t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = (uint32_t)((struct o_102e5c3a_0 *)self)->f_1058 << 4u;
        t9 = ((struct o_10001520_v178 *)arg_0xc);
        t10 = ((struct o_102e5c3a_0 *)self)->f_1030;
        t11 = (uintptr_t)((struct o_102e5c3a_0 *)self)->f_106c;
        t12 = ((struct o_102e5c3a_0 *)self)->f_1070;
        esi = (uintptr_t)t9;
        edi = ((t10 * 0x10u) + (uint32_t)t11) - (t12 * 0x10u);
        ecx = t8 >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t8 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        ((struct o_102e5c3a_0 *)self)->f_108c = 1u;
        eax = t8;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CD3DXCodecYUV_Encode((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
