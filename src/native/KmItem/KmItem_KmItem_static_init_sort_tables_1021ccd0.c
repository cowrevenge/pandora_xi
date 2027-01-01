/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ccd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_static_init_sort_tables_1021ccd0.h"
#include "FaqHelp_Construct_1021c070.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "FaqHelp_ResetEntries_1021c010.h"
#include "FaqHelp_Update_1021c4c0.h"
#include "KmItem_KmItem_container_is_sorted_1021ca50.h"
#include "fn_103134c6_103134c6.h"

uint32_t KmItem_KmItem_static_init_sort_tables(uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((XI_GLOBAL(uint8_t, 0x10666e24u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10666e24u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10666e24u));
        XI_GLOBAL(uint8_t, 0x10666e24u) = (uint8_t)((uint8_t)(eax | 1u));
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        { pnx_callee_eax = reg_eax; (FaqHelp_ResetEntries(0x10665a68u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = fn_103134c6(0x1021d210u, reg_eax, (*out_edx), reg_eax, (*out_ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (((XI_GLOBAL(uint8_t, 0x10666e24u)) & 2u) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10666e24u));
        XI_GLOBAL(uint8_t, 0x10666e24u) = (uint8_t)((uint8_t)(eax | 2u));
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
        { pnx_callee_eax = reg_eax; (FaqHelp_ResetEntries(0x106646a8u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        fn_103134c6(0x1021d200u, reg_eax, (*out_edx), reg_eax, (*out_ecx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx);
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9896u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9894u), (uint16_t)(0xau));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9898u), (uint32_t)(0xau));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c2u), (uint8_t)(2u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c0u), (uint16_t)(0x14u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c4u), (uint32_t)(0x14u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98eeu), (uint8_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98ecu), (uint16_t)(0x1eu));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98f0u), (uint32_t)(0x1eu));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991au), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9918u), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991cu), (uint32_t)(0x28u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9946u), (uint8_t)(5u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9944u), (uint16_t)(0x32u));
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t7 + 0x9948u), (uint32_t)(0x32u));
    if ((XI_GLOBAL(uint32_t, 0x10666e78u)) != 0u)
    {
        edx = t7;
    }
    else
    {
        edx = t7;
        XI_GLOBAL(uint32_t, 0x10666e78u) = (uint32_t)(1u);
        *out_edx = edx;
        FaqHelp_Construct(XI_CAST(unsigned char *, 0x10665a68u), 0u, 0u, 0u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
        t8 = (*out_edx);
        *out_edx = t8;
        FaqHelp_Construct(XI_CAST(unsigned char *, 0x106646a8u), 1u, 0u, 0u, 0u, (*out_edx), (pnx_sp0_src - 0x20u), out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    *out_ebx = 1u;
    *out_edx = edx;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x10665a68u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t10 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t10;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x106646a8u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t11 = (*out_edx);
    t12 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(1u);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + t12)) <= 1u)
    {
        edx = t11;
        goto L_1021ce7b;
    }
    eax = 1u;
    edx = t11;
L_1021ce53: ;
    { pnx_callee_eax = reg_eax; (FaqHelp_GetSlotForEntry(0x10665a68u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (XI_GLOBAL(uint32_t, 0x10666e28u)) + 1u;
    t14 = xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + (XI_GLOBAL(uint32_t, 0x10665a74u))));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(t13);
    if ((int32_t)t13 < (int32_t)t14)
    {
        eax = t13;
        edx = t14;
        goto L_1021ce53;
    }
    edx = t14;
L_1021ce7b: ;
    KmItem_KmItem_container_is_sorted(XI_CAST(struct KmItem *, 0x10665a68u), 3u, 2u);
    t15 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(1u);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + t15)) <= 1u) goto L_1021cec6;
    eax = 1u;
    edx = t15;
L_1021ce9e: ;
    { pnx_callee_eax = reg_eax; (FaqHelp_GetSlotForEntry(0x10665a68u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t16 = (XI_GLOBAL(uint32_t, 0x10666e28u)) + 1u;
    t17 = xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + (XI_GLOBAL(uint32_t, 0x10665a74u))));
    t18 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(t16);
    if ((int32_t)t16 < (int32_t)t17)
    {
        eax = t16;
        edx = t18;
        goto L_1021ce9e;
    }
L_1021cec6: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9896u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9894u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9898u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c2u), (uint8_t)(2u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c0u), (uint16_t)(0x14u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c4u), (uint32_t)(0x14u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98eeu), (uint8_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98ecu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98f0u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991au), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9918u), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991cu), (uint32_t)(0x28u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9946u), (uint8_t)(5u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9944u), (uint16_t)(0x32u));
    t19 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t19 + 0x9948u), (uint32_t)(0x32u));
    *out_ebx = 1u;
    *out_edx = t19;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x10665a68u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t20 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t20;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x106646a8u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t21 = (*out_edx);
    t22 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(1u);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + t22)) <= 1u) goto L_1021cfd4;
    eax = 1u;
    edx = t21;
L_1021cfac: ;
    { pnx_callee_eax = reg_eax; (FaqHelp_GetSlotForEntry(0x10665a68u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t23 = (XI_GLOBAL(uint32_t, 0x10666e28u)) + 1u;
    t24 = xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + (XI_GLOBAL(uint32_t, 0x10665a74u))));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(t23);
    if ((int32_t)t23 < (int32_t)t24)
    {
        eax = t23;
        edx = t24;
        goto L_1021cfac;
    }
L_1021cfd4: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9896u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9894u), (uint16_t)(0xau));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9898u), (uint32_t)(0xau));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c2u), (uint8_t)(2u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c0u), (uint16_t)(0x14u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c4u), (uint32_t)(0x14u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98eeu), (uint8_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98ecu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98f0u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991au), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9918u), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991cu), (uint32_t)(0x28u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9946u), (uint8_t)(5u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9944u), (uint16_t)(0u));
    t25 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t25 + 0x9948u), (uint32_t)(0u));
    *out_ebx = 1u;
    *out_edx = t25;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x10665a68u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t26 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t26;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x106646a8u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t27 = (*out_edx);
    t28 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(1u);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + t28)) <= 1u) goto L_1021d0e3;
    eax = 1u;
    edx = t27;
L_1021d0bb: ;
    { pnx_callee_eax = reg_eax; (FaqHelp_GetSlotForEntry(0x10665a68u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (XI_GLOBAL(uint32_t, 0x10666e28u)) + 1u;
    t30 = xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + (XI_GLOBAL(uint32_t, 0x10665a74u))));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(t29);
    if ((int32_t)t29 < (int32_t)t30)
    {
        eax = t29;
        edx = t30;
        goto L_1021d0bb;
    }
L_1021d0e3: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9896u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9894u), (uint16_t)(0xau));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9898u), (uint32_t)(0xau));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c2u), (uint8_t)(2u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c0u), (uint16_t)(0x14u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98c4u), (uint32_t)(0x14u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98eeu), (uint8_t)(3u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98ecu), (uint16_t)(0x21u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x98f0u), (uint32_t)(0x21u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991au), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9918u), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x991cu), (uint32_t)(0x28u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9946u), (uint8_t)(5u));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9944u), (uint16_t)(0u));
    t31 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t31 + 0x9948u), (uint32_t)(0u));
    *out_ebx = 1u;
    *out_edx = t31;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x10665a68u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t32 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t32;
    FaqHelp_Update(XI_CAST(unsigned char *, 0x106646a8u), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_ebx, out_ecx, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    t35 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(1u);
    if (xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + t35)) <= 1u)
    {
        eax = t35;
        edx = t34;
        goto L_1021d1fc;
    }
    edx = t34;
    ebx = 1u;
L_1021d1d2: ;
    { pnx_callee_eax = reg_eax; t36 = (FaqHelp_GetSlotForEntry(0x10665a68u, ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t37 = (XI_GLOBAL(uint32_t, 0x10666e28u)) + 1u;
    t38 = xi_ld8(XI_PTR(unsigned char *, 0x10665a80u + (XI_GLOBAL(uint32_t, 0x10665a74u))));
    t39 = (XI_GLOBAL(uint32_t, 0x10665a74u));
    XI_GLOBAL(uint32_t, 0x10666e28u) = (uint32_t)(t37);
    if ((int32_t)t37 < (int32_t)t38)
    {
        edx = t39;
        ebx = t37;
        goto L_1021d1d2;
    }
    eax = t36;
    edx = t39;
L_1021d1fc: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
