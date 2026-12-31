/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020a740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_MakeListBase_1020a740.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase_1020b4a0.h"
#include "YkWndSearchMain_fn_1020b4b0_1020b4b0.h"
#include "chat_get_channel_label_string_101cbc10.h"

uint32_t YkWndSearchMenuZone_MakeListBase(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_4;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (52)) >> 8u & 0x40u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        if ((eax >> 8u & 4u) == 0u)
        {
            if ((eax >> 8u & 8u) == 0u)
            {
                if ((eax & 0xe0000u) == 0u)
                {
                    if (!(eax >> 8u & 1u))
                    {
                        if ((eax & 0x20u) == 0u)
                        {
                            if ((int8_t)(eax >> 8u) >= 0)
                            {
                                if ((eax & 0x10000000u) == 0u)
                                {
                                    t1 = (-(eax & 1u) & 7u) + 1u;
                                    edx = t1;
                                    ebx = t1;
                                    loc_4 = 1u;
                                }
                                else
                                {
                                    edx = in_edx;
                                    ebx = 9u;
                                    loc_4 = 1u;
                                }
                            }
                            else
                            {
                                edx = in_edx;
                                ebx = 3u;
                                loc_4 = 1u;
                            }
                        }
                        else
                        {
                            edx = in_edx;
                            ebx = 4u;
                            loc_4 = 1u;
                        }
                    }
                    else
                    {
                        edx = in_edx;
                        ebx = 6u;
                        loc_4 = 1u;
                    }
                }
                else
                {
                    if ((eax & 0x20u) == 0u)
                    {
                        if ((int8_t)(eax >> 8u) >= 0)
                        {
                            if ((eax & 0x10000000u) == 0u)
                            {
                                edx = in_edx;
                                ebx = 0x16u;
                                loc_4 = 1u;
                            }
                            else
                            {
                                edx = in_edx;
                                ebx = 0x16u;
                                loc_4 = 9u;
                            }
                        }
                        else
                        {
                            edx = in_edx;
                            ebx = 0x16u;
                            loc_4 = 3u;
                        }
                    }
                    else
                    {
                        edx = in_edx;
                        ebx = 0x16u;
                        loc_4 = 4u;
                    }
                }
            }
            else
            {
                edx = in_edx;
                ebx = 2u;
                loc_4 = 1u;
            }
        }
        else
        {
            edx = in_edx;
            ebx = 5u;
            loc_4 = 1u;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
        edx = in_edx;
        ebx = 7u;
        loc_4 = 1u;
    }
    if ((eax & 0x10u) != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (56));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(YkWndSearchMain_fn_1020b4b0((struct YkWndSearchMain *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, (pnx_sp0_src - 0x1cu), t2, out_eax));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x14u;
            t5 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 3u, 0xeu, eax, edx, (uint32_t *)(uintptr_t)(out_edx));
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    pnx_esp = pnx_sp0_src - 0x14u;
    YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 4u, 0x29u, arg2 + 4u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (52));
    if ((t8 & 0xe0000u) > 0x80000u)
    {
        eax = t8 & 0xe0000u;
        ecx = t8;
        edx = t7;
        goto L_1020a88a;
    }
    eax = t8 & 0xe0000u;
    ecx = t8;
    edx = t7;
    zf = (t8 & 0xe0000u) == 0x80000u;
    if (zf) goto L_1020a8a6;
    if (eax == 0x20000u) goto L_1020a882;
    if (eax == 0x40000u) goto L_1020a870;
    if (eax != 0x60000u) goto L_1020a89f;
    if (ebx != 0x16u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1be8u));
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1be8u));
        ebx = 0x18u;
    }
L_1020a8c8: ;
    if ((ecx & 0x10000u) == 0u)
    {
        if (eax == 0u)
        {
            loc_1c = 0x80808080u;
        }
        else
        {
            loc_1c = 0xffffffffu;
        }
    }
    else
    {
        loc_1c = 0xfffffffeu;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t9 = (uint32_t)(uintptr_t)((YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((uint32_t)(uintptr_t)(self), ebx, out_eax), (*out_eax)));
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    YkWndListItem_Set(XI_CAST(unsigned char *, arg1), loc_1c, 0u, 0xeu, t9, t10, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = (uint32_t)(uintptr_t)((YkWndSearchMain_YkWndSearchMain_read_members_for_YkWndSearchMenuZone_MakeListBase((uint32_t)(uintptr_t)(self), loc_4, out_eax), (*out_eax)));
    t13 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    t14 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 1u, 0xfu, t12, t13, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), edi, 2u, 0x10u, arg2 + 4u, t15, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = t16;
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = t17;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (246608)) == xi_ld16(XI_PTR(unsigned char *, arg2) + (44)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg2) + (44));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (246608));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            t18 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), eax, 0u, edx, (pnx_sp0_src - 0x24u), eax, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t19 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x10u;
            t20 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 6u, 0x23u, t18, t19, (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        }
    }
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (52)) & 0x10008021u) != 0u)
    {
        t23 = xi_ld16(XI_PTR(unsigned char *, arg2) + (48));
        pnx_esp = pnx_sp0_src - 0x14u;
        YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 5u, 0x14u, t23, t23, (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (xi_ld32(self + (88)) != 2u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        t26 = xi_ld16(XI_PTR(unsigned char *, arg2) + (48));
        *out_eax = (uint32_t)(uintptr_t)(self);
        pnx_esp = pnx_sp0_src - 0x14u;
        t27 = YkWndListItem_Set(XI_CAST(unsigned char *, arg1), 0x80808080u, 5u, 0x14u, t26, edx, (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
    if (ebx == 8u)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t30 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x259u, 0u, pnx_esp, 0xeu, 0x259u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t31 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t30));
        eax = t30;
        edx = t31;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1020a870: ;
    if (ebx != 0x16u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1be4u));
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1be4u));
        ebx = 0x17u;
    }
    goto L_1020a8c8;
L_1020a882: ;
    edi = (XI_GLOBAL(uint32_t, 0x104e1be0u));
    goto L_1020a8c8;
L_1020a88a: ;
    if (eax == 0xa0000u) goto L_1020a8b8;
    if (eax == 0xc0000u) goto L_1020a8a6;
    if (eax == 0xe0000u) goto L_1020a8b8;
L_1020a89f: ;
    edi = 0x80808080u;
    goto L_1020a8c8;
L_1020a8a6: ;
    if (ebx != 0x16u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1becu));
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1becu));
        ebx = 0xbu;
    }
    goto L_1020a8c8;
L_1020a8b8: ;
    if (ebx != 0x16u)
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1bf0u));
    }
    else
    {
        edi = (XI_GLOBAL(uint32_t, 0x104e1bf0u));
        ebx = 0xau;
    }
    goto L_1020a8c8;
    return eax;
}
