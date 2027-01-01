/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_SendQuality_10260200.h"
#include "free_alldiv_10316840_10316840.h"

uint32_t CBaseVideoRenderer_SendQuality(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg4));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
        t2 = (int32_t)eax <= (int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) * 2u);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        ecx = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) * 2u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        ecx = arg4;
        edx = in_edx;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3e8u));
    if ((int32_t)eax < 0)
    {
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        if ((int32_t)arg2 < 0) goto L_1026028c;
        if (arg2 != 0u && (int32_t)arg2 >= 0) goto L_10260261;
        if (arg1 == 0u) goto L_1026028c;
L_10260261: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x2710u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
        *out_eax = eax;
        t3 = free_alldiv_10316840((pnx_sp0_src - 0x38u), arg1, arg2, 0x2710u, 0u, out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3e8u - t3));
        if ((int32_t)(0x3e8u - t3) >= 500)
        {
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = 0u;
            loc_2c = 0x2710u;
        }
        else
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1f4u));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = 0u;
            loc_2c = 0x2710u;
        }
    }
L_102602e5: ;
    t7 = arg1 + (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = arg2 + (uint32_t)((int32_t)(uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) >> 0x1fu)) >> 1u) >> 0x1fu) + (arg1 + (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) >> 0x1fu)) >> 1u) < (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) >> 0x1fu)) >> 1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu)) != 0u)
    {
        edx = t8;
    }
    else
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
        arg_0xc = 0u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1033e828u));
        t10 = xi_ld32(XI_PTR(unsigned char *, t9 + 0x18u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        t11 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10)))), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t10)), 0u, 3u, t10, 0x1033e828u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)));
        t12 = (*out_edx);
        if ((int32_t)t11 < 0)
        {
            edx = t12;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
            loc_2c = 0x1033e828u;
        }
        else
        {
            edx = t12;
            t13 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu), (uint32_t)(t13));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
            loc_2c = 0x1033e828u;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu)) == 0u) goto L_1026035f;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xacu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    t14 = xi_ld32(XI_PTR(unsigned char *, eax));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_edx = t14;
    t15 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t14 + 0xcu)), 0x12u, 0u, ecx, 0u, 8u, eax, (uint32_t)(uintptr_t)(self) + 0xcu, xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), loc_2c, loc_28);
    t16 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t16;
    return t15;
L_1026028c: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) <= 20000)
    {
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u));
        if ((int32_t)arg2 > -1)
        {
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
            if ((int32_t)(arg2 + 1u) < 0 != (~arg2 & (arg2 ^ arg2 + 1u)) >> 0x1fu) goto L_102602a9;
            if (arg1 >= 0xffffb1e0u)
            {
                loc_1c = in_ebx;
                loc_20 = in_esi;
                loc_24 = in_edi;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                goto L_102602e5;
            }
L_102602a9: ;
            if ((int32_t)ecx >= (int32_t)eax) goto L_102602dd;
            if ((int32_t)(eax + 0x4e20u) <= (int32_t)ecx) goto L_102602dd;
            t4 = eax - ecx + 0x4e20u;
            t5 = xi_divs(eax, t4);
            t6 = xi_mods(eax, t4);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t5 * 0x3e8u));
            if ((int32_t)(t5 * 0x3e8u) <= 2000)
            {
                loc_1c = in_ebx;
                loc_20 = in_esi;
                loc_24 = in_edi;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                goto L_102602e5;
            }
L_102602dd: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x7d0u));
            loc_1c = in_ebx;
            loc_20 = in_esi;
            loc_24 = in_edi;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
    }
    goto L_102602e5;
L_1026035f: ;
    *out_ebx = loc_1c;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_edx = edx;
    return 1u;
}
