/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10208d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_do_GetItemDataMenber_10208d90.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkTitle_fn_1025c110_1025c110.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_GetLength_1018d480.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "fn_10312031_10312031.h"
#include "mojishadow_10129f00.h"

uint32_t YkWndItemCtrlPlntSubC_do_GetItemDataMenber(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
    if (arg1 != 1u)
    {
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-160), (uint32_t)(arg5));
        *out_edx = in_edx;
        t1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg5, (*out_eax), (*out_ebp), (*out_ebx), reg_edi, (*out_edx), (*out_esi), (*out_ebp), reg_edi, (*out_esi), (pnx_sp0_src - 0xa4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t1));
        if (t1 == 0u)
        {
            edx = t2;
            ebp = in_ebp;
            esi = in_esi;
        }
        else
        {
            edx = t2;
            ebx = t1;
            loc_90 = t1;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(in_esi));
            { pnx_callee_eax = (*out_eax); t3 = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (pnx_sp0_src - 0xa8u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t4 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14ccu));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
            *out_ebx = ebx;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-140));
            { pnx_callee_eax = (*out_eax); (CTkItemDataMenber_GetKansi(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), t4, 0u, (*out_ebx), 0u, (*out_ebx), (pnx_sp0_src - 0xb0u), &pnx_callee_eax, &pnx_callee_ebx, out_edx), pnx_callee_eax); }
            t5 = (*out_edx);
            *out_edx = t5;
            { pnx_callee_eax = (*out_eax); t6 = (TextInputFiles_GetLength(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-140))), &pnx_callee_eax), pnx_callee_eax); }
            t7 = (*out_edx);
            if ((int32_t)t6 <= 0)
            {
                eax = t6;
            }
            else
            {
                edx = t7;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t8 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-140))), &pnx_callee_eax), pnx_callee_eax); }
                t9 = (*out_ecx);
                t10 = (*out_edx);
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(0x80u));
                xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                { xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); xi_st32(pnx_sp0 + (-160), (uint32_t)(xi_ld32(pnx_sp0 + (-160)))); t11 = CTkTitle_fn_1025c110(XI_CAST(struct CTkTitle *, t9), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80u, t8, (*out_eax), t10, (pnx_sp0_src - 0xb4u), out_ecx, out_edx); }
                t12 = (*out_edx);
                xi_st32(pnx_sp0 + (-180), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                xi_st32(pnx_sp0 + (-192), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
                { xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128)))); xi_st32(pnx_sp0 + (-172), (uint32_t)(0x80u)); xi_st32(pnx_sp0 + (-168), (uint32_t)(xi_ld32(pnx_sp0 + (-168)))); xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); xi_st32(pnx_sp0 + (-160), (uint32_t)(xi_ld32(pnx_sp0 + (-160)))); xi_st32(pnx_sp0 + (-156), (uint32_t)(xi_ld32(pnx_sp0 + (-156)))); pnx_callee_eax = (*out_eax); t13 = (mojishadow(arg2, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0x80808080u, (pnx_sp0_src - 0xc8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                eax = t13;
            }
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x14f4u)))) == 0u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x14f4u))));
                edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14f4u));
            }
            else
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x14f4u))));
                edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14f4u));
                if ((uint16_t)eax != 1u)
                {
                    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu));
                    }
                    else
                    {
                        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi));
                        eax = arg4;
                        ecx = 0u;
                        esi = arg4 + arg2 - 0x60u;
                        cf = 0u;
                        pf = PARITY(0u);
                        zf = 1u;
                        sf = 0u;
                        of = 0u;
                        loc_98 = 0u;
                        loc_94 = 0u;
L_10208e72: ;
                        if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu)))) >> (ecx & 0x1fu) & 0xfu) == 0u)
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu));
                        }
                        else
                        {
                            edx = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu));
                            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 0x14dcu)))) >> (ecx & 0x1fu) & 0xfu;
                            if ((int32_t)edi > 0)
                            {
                                ebx = loc_98 + 0x1fu;
L_10208e8c: ;
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx));
                                xi_st32(pnx_sp0 + (-176), (uint32_t)(0xefu));
                                xi_st32(pnx_sp0 + (-180), (uint32_t)(0x1036fef0u));
                                xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                                { xi_st32(pnx_sp0 + (-176), (uint32_t)(0xefu)); xi_st32(pnx_sp0 + (-172), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t14 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1036fef0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xbcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                                t15 = (*out_ecx);
                                xi_st32(pnx_sp0 + (-188), (uint32_t)(0x80808080u));
                                xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                                xi_st32(pnx_sp0 + (-200), (uint32_t)(arg3));
                                xi_st32(pnx_sp0 + (-204), (uint32_t)(esi));
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                                { xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128)))); xi_st32(pnx_sp0 + (-180), (uint32_t)(0x1036fef0u)); xi_st32(pnx_sp0 + (-176), (uint32_t)(0xefu)); xi_st32(pnx_sp0 + (-172), (uint32_t)(xi_ld32(pnx_sp0 + (-172)))); xi_st32(pnx_sp0 + (-168), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-164), (uint32_t)(xi_ld32(pnx_sp0 + (-164)))); pnx_callee_eax = (*out_eax); t16 = (mojishadow(esi, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0x80808080u, (pnx_sp0_src - 0xd0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                                t17 = (*out_edx);
                                if (edi != 1u)
                                {
                                    edx = t17;
                                    esi = esi + 0x10u;
                                    edi = edi - 1u;
                                    goto L_10208e8c;
                                }
                                eax = t16;
                                edx = t17;
                                esi = esi + 0x10u;
                                ecx = xi_ld32(pnx_sp0 + (-148));
                                ebx = xi_ld32(pnx_sp0 + (-144));
                            }
                        }
                        xi_st32(pnx_sp0 + (-152), (uint32_t)(loc_98 + 1u));
                        xi_st32(pnx_sp0 + (-148), (uint32_t)(ecx + 4u));
                        if ((int32_t)(ecx + 4u) <= 28)
                        {
                            cf = ecx + 4u < 0x1cu;
                            pf = PARITY((uint8_t)(ecx - 0x18u));
                            zf = ecx == 0x18u;
                            sf = (int32_t)(ecx - 0x18u) < 0;
                            of = ((ecx + 4u ^ 0x1cu) & (ecx + 4u ^ ecx - 0x18u)) >> 0x1fu;
                            loc_98 = loc_98 + 1u;
                            loc_94 = ecx + 4u;
                            ecx = ecx + 4u;
                            goto L_10208e72;
                        }
                    }
                }
            }
            *out_edx = edx;
            { pnx_callee_esi = (*out_esi); XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-140)), (*out_eax), (pnx_sp0_src - 0xa8u), out_ecx, out_edx, &pnx_callee_esi); }
            t18 = (*out_edx);
            edx = t18;
            ebp = xi_ld32(pnx_sp0 + (-160));
            esi = xi_ld32(pnx_sp0 + (-164));
        }
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_ebp = ebp;
    *out_edx = edx;
    return 1u;
}
