/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_Init_101df210.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_GetTableByteForTens_10101bc0.h"
#include "YkCommon_Construct_101c7f80.h"
#include "YkWndList_SetLine_101f6700.h"
#include "Yk_InitBase_101f67c0.h"
#include "item_list_row_reset_colors_101f4af0.h"

uint32_t YkWndList_Init(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    Yk_InitBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103390c8u));
    if ((XI_GLOBAL(uint32_t, 0x106631e8u)) != 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631e8u));
        ecx = t1;
        edx = t2;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x18u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            XI_GLOBAL(uint32_t, 0x106631e8u) = (uint32_t)(0u);
        }
        else
        {
            eax = t3;
            edx = t5;
            esi = t3;
            *out_edx = edx;
            YkCommon_Construct(XI_CAST(uint32_t *, esi));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x103390acu));
            XI_GLOBAL(uint32_t, 0x106631e8u) = (uint32_t)(esi);
            ecx = t6;
            edx = t7;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634a0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106634a0u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Allocator_Generic(0x1cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            XI_GLOBAL(uint32_t, 0x106634a0u) = (uint32_t)(0u);
        }
        else
        {
            eax = t8;
            edx = t10;
            esi = t8;
            *out_eax = eax;
            *out_edx = edx;
            t11 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339068u));
            XI_GLOBAL(uint32_t, 0x106634a0u) = (uint32_t)(esi);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634a4u)) == 0u)
    {
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (t14 == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            XI_GLOBAL(uint32_t, 0x106634a4u) = (uint32_t)(0u);
        }
        else
        {
            eax = t14;
            edx = t16;
            esi = t14;
            *out_eax = eax;
            *out_edx = edx;
            t17 = NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10339020u));
            XI_GLOBAL(uint32_t, 0x106634a4u) = (uint32_t)(esi);
            eax = t17;
            ecx = t18;
            edx = t19;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x106634a8u)) == 0u)
    {
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t20 = Allocator_Generic(0x20u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t21 = (*out_edx);
        if (t20 == 0u)
        {
            eax = t20;
            edx = t21;
            XI_GLOBAL(uint32_t, 0x106634a8u) = (uint32_t)(0u);
        }
        else
        {
            eax = t20;
            edx = t21;
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10338ff4u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
            XI_GLOBAL(uint32_t, 0x106634a8u) = (uint32_t)(eax);
        }
    }
    YkWndList_SetLine(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xau, eax);
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) & 0x80u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101df335;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (eax == 2u) goto L_101df34e;
    if (eax == 3u) goto L_101df34e;
L_101df335: ;
    if ((int32_t)eax < 2) goto L_101df34e;
    if ((int32_t)eax > 3) goto L_101df34e;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x1037f1ccu));
L_101df35b: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16u), (uint16_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)(0x12u));
    edx = 3u;
    ebp = (uint32_t)(uintptr_t)(self) + 0x74u;
    esi = 0u;
L_101df36a: ;
    t22 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1037f1dcu + esi));
    *out_eax = t22;
    *out_edx = edx;
    t23 = NetCellFont_GetTableByteForTens((pnx_sp0_src - 0x18u), t22);
    t24 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x69u), (uint8_t)((uint8_t)t23));
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x1037f1e8u + esi * 4u));
    xi_st32(XI_PTR(unsigned char *, ebp), (uint32_t)(t25));
    if ((int32_t)(esi + 1u) < 9)
    {
        eax = t23;
        ecx = t25;
        edx = t24;
        ebp = ebp + 4u;
        esi = esi + 1u;
        goto L_101df36a;
    }
    eax = t23;
    ecx = t25;
    edx = t24;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(0u));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t26 = Allocator_Generic(0x690u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t27 = (*out_edx);
    if (t26 == 0u) goto L_101df3cf;
    eax = t26;
    edx = t27;
    ebp = t26;
    ebx = 0x14u;
    esi = ebp;
L_101df3b8: ;
    *out_eax = eax;
    *out_edx = edx;
    t28 = item_list_row_reset_colors(XI_CAST(unsigned char *, esi), out_edx);
    t29 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t28;
        edx = t29;
        ebx = ebx - 1u;
        esi = esi + 0x54u;
        goto L_101df3b8;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(ebp));
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101df34e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u), (uint32_t)(0x1037f1c4u));
    goto L_101df35b;
L_101df3cf: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
}
