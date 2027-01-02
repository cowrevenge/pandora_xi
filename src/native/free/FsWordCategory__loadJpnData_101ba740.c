/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba740 */
#define XI_TYPED
#include "FsWordCategory__loadJpnData_101ba740.h"
#include "YkCommon_CompareMapped_101c88a0.h"

uintptr_t FsWordCategory__loadJpnData(uintptr_t in_df, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (((struct o_101ba740_2 *)arg_0x4)->f_1 == 4u)
    {
        esi = (uintptr_t)((struct o_101ba740_2 *)arg_0x4);
        goto L_101ba75e;
    }
    esi = (uintptr_t)((struct o_101ba740_2 *)arg_0x4);
    ((struct o_10004ed0_0 *)arg_0x10)->f_0 = 1u;
    return ((struct o_101ba740_2 *)esi)->f_44;
L_101ba75e:;
    edi = (uintptr_t)(&((struct o_101ba740_2 *)esi)->p_24);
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
    t1 = (~((uint32_t)ecx)) - 1u;
    t2 = (XI_AT(-40) YkCommon_CompareMapped(0u, eax, reg_ebp, reg_ebx, reg_edi, (uintptr_t)(&((struct o_101ba740_2 *)esi)->p_24), reg_esi, reg_ebp, (struct o_1015dc10_r *)reg_ebx, (struct o_10004f10_18 *)reg_edi, reg_esi, (uintptr_t)(&((struct o_101ba740_2 *)esi)->p_6), (uintptr_t)(&((struct o_101ba740_2 *)esi)->p_24), t1, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    t3 = arg_0x10;
    arg_0x10 = 0u;
    t4 = (t2 != 0u) + 1u;
    ((struct o_10004ed0_0 *)t3)->f_0 = t4;
    t5 = ((struct o_101ba740_2 *)esi)->f_44;
    arg_0x4 = 0u;
    if (((int32_t)t5) <= 0)
    {
        loc_4 = t5;
    }
    else
    {
        eax = t4;
        edx = t3;
        loc_4 = t5;
        ecx = 0u;
        ebx = 0u;
        ebp = arg_0xc;
        edi = arg_0x8;
    L_101ba7ab:;
        t6 = *(uint8_t *)(ecx + edi);
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*(uint8_t *)(ecx + edi + 4)))) << 0);
        if (((uint8_t)t6) < 7u)
        {
            esi = (uint32_t)ecx + 5u;
            ecx = ((uint32_t)ecx + ((uint8_t)arg_0xc)) + 5u;
            goto L_101ba7d8;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | t6;
        esi = (uint32_t)ecx + 5u;
        ecx = ((uint32_t)ecx + ((uint8_t)arg_0xc)) + 5u;
        if (((uint8_t)((uint32_t)edx)) >= 0x13u)
        {
            goto L_101ba7d8;
        }
        eax = ((uint32_t)arg_0x10) + 1u;
    L_101ba80c:;
        arg_0x10 = (uint32_t)eax;
        t8 = ((uint32_t)arg_0x4) + 1u;
        t9 = (uint32_t)arg_0x4;
        arg_0x4 = t8;
        if (((int32_t)(t9 + 1u)) < ((int32_t)loc_4))
        {
            eax = t8;
            edx = loc_4;
            goto L_101ba7ab;
        }
    }
L_101ba821:;
    return (uint32_t)arg_0x10;
L_101ba7d8:;
    t7 = *(uint8_t *)(ecx + edi);
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t7))) << 0);
    if (((int32_t)((uint32_t)esi)) >= ((int32_t)ebp))
    {
        goto L_101ba821;
    }
    edx = (uint32_t)ecx + 1u;
    ecx = ((uint32_t)ecx + ((uint8_t)arg_0x8)) + 1u;
    ebx = (ebx & 0xffffff00u) | t7;
    if (((int32_t)((uint32_t)edx)) >= ((int32_t)ebp))
    {
        goto L_101ba821;
    }
    if (((int32_t)((uint32_t)esi)) < 0)
    {
        goto L_101ba821;
    }
    if (((int32_t)((uint32_t)edx)) < 0)
    {
        goto L_101ba821;
    }
    if (((uint8_t)ebx) > 1u)
    {
        eax = (uint32_t)arg_0x10;
        eax = ((uint32_t)eax) + 2u;
    }
    else
    {
        eax = (uint32_t)arg_0x10;
        eax = ((uint32_t)eax) + 1u;
    }
    goto L_101ba80c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory__loadJpnData(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a1) FsWordCategory__loadJpnData((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
