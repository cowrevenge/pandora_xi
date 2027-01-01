/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_MakeList_1020f960.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "gcShopItemList_100f8a80.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "item_look_count_entries_101cba50.h"

uint32_t YkWndShopBuyCtrl_MakeList(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1020f978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_1020f978;
    case 0x1020f98eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_1020f98e;
    case 0x1020f998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1020f998;
    case 0x1020f9b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9b9;
    case 0x1020f9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9c2;
    case 0x1020f9c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9c5;
    case 0x1020f9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9d2;
    case 0x1020f9d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9d4;
    case 0x1020f9d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020f9d6;
    case 0x1020f9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1020f9d9;
    case 0x1020f9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020f9e7;
    case 0x1020f9f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020f9f5;
    case 0x1020fa0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fa0b;
    case 0x1020fa9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fa9b;
    case 0x1020fab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fab9;
    case 0x1020fabeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fabe;
    case 0x1020fae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fae0;
    case 0x1020fae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fae7;
    case 0x1020fae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fae9;
    case 0x1020faf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020faf2;
    case 0x1020faf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020faf7;
    case 0x1020fb16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb16;
    case 0x1020fb1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb1b;
    case 0x1020fb20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb20;
    case 0x1020fb43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb43;
    case 0x1020fb4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb4a;
    case 0x1020fb4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb4c;
    case 0x1020fb6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb6e;
    case 0x1020fb75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb75;
    case 0x1020fb79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb79;
    case 0x1020fb80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb80;
    case 0x1020fb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1020fb84;
    case 0x1020fb9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb9b;
    case 0x1020fb9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fb9f;
    case 0x1020fbadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020fbad;
    case 0x1020fbcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fbcd;
    case 0x1020fbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fbd3;
    case 0x1020fbd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; zf = in_zf; goto E_1020fbd7;
    case 0x1020fbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1020fbdb;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t1)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_edx);
    t4 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u), (uint16_t)((uint16_t)t4));
    if ((uint16_t)t4 != 0u)
    {
        eax = (t2 & 0xffff0000u) | t4;
        edx = t3;
        goto L_1020f98e;
    }
    eax = (t2 & 0xffff0000u) | t4;
    edx = t3;
    E_1020f978: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    t5 = YkWndList_SetItem(XI_CAST(unsigned char *, arg1), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return t5;
L_1020f98e: ;
    E_1020f98e: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        esi = in_esi;
        loc_1c = in_edi;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
    }
    else
    {
    E_1020f998: ;
        t7 = (uint32_t)(int16_t)eax * 0x54u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t7));
        *out_eax = (uint32_t)(int16_t)eax * 8u - (uint32_t)(int16_t)eax;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Allocator_Generic(t7, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
            esi = (uint32_t)(int16_t)eax;
            eax = t8;
    E_1020f9d4: ;
            ebp = 0u;
        }
        else
        {
            ecx = t9;
            edx = t10;
            ebp = t8;
            esi = (uint32_t)(int16_t)eax;
    E_1020f9b9: ;
            if ((int32_t)(esi - 1u) < 0)
            {
                eax = esi - 1u;
            }
            else
            {
                eax = esi - 1u;
                ebx = ebp;
    E_1020f9c2: ;
                esi = eax + 1u;
L_1020f9c5: ;
    E_1020f9c5: ;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (esi != 1u)
                {
                    eax = t11;
                    edx = t13;
                    ebx = ebx + 0x54u;
                    esi = esi - 1u;
                    goto L_1020f9c5;
                }
                eax = t11;
                ecx = t12;
                edx = t13;
                esi = esi - 1u;
    E_1020f9d2: ;
            }
        }
    E_1020f9d6: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(ebp));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    E_1020f9d9: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    ebp = 0u;
    loc_c = 0u;
    loc_8 = 0u;
L_1020f9e7: ;
    E_1020f9e7: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 6u))) goto L_1020fbad;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_1020f9f5: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = gcShopItemList((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ebp, (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
    }
    else
    {
    E_1020fa0b: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
        t17 = xi_ld32(pnx_sp0 + (-24)) + 0xcu;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x16u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
        *out_eax = t17;
        t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t20 = YkWndListItem_Set(XI_CAST(unsigned char *, t18), 0x80808080u, 0u, 0x16u, t17, t19, out_edx);
        t21 = (*out_edx);
        t22 = (t21 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 0xcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        *out_esi = t18;
        *out_edx = t22;
        t23 = item_look_count_entries(XI_CAST(unsigned char *, (*out_ecx)), 0u, t22, (*out_edx), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx);
        t24 = (*out_edx);
        t25 = (-((uint8_t)t23 != 0u) & 0xffdfdfe0u) - 0x7f7f7f80u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)))) + 1u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xau));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
        *out_eax = xi_ld32(pnx_sp0 + (-24));
        t27 = xi_ld32(pnx_sp0 + (-24));
        t28 = YkWndListItem_Set(XI_CAST(unsigned char *, t18), t25, 2u, 0xau, t26, t24, out_edx);
        xi_st32(XI_PTR(unsigned char *, t18 + 0x48u), (uint32_t)(ebp));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t30 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, t29 + 0x14u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t31 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t18 + 0x4cu), (uint32_t)(t30));
        t32 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)) + 0xcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t32));
        *out_eax = t32;
        *out_edx = t31;
        t33 = (XI_GLOBAL(uint32_t, 0x10621808u));
        t34 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t33), t32, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t35 = (*out_ecx);
        t36 = (*out_edx);
        if (t34 == 0u)
        {
            eax = t34;
            ecx = t35;
            edx = t36;
            esi = t18;
        }
        else
        {
            ebx = t34;
            esi = t18;
    E_1020fa9b: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
            t37 = xi_ld32(pnx_sp0 + (-24)) + 0xcu;
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t37));
            *out_eax = t37;
            t38 = pnx_gcall_at((pnx_sp0_src - 0x28u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x20u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, t37, ebx);
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24)))) <= arg2)
            {
                eax = xi_ld32(pnx_sp0 + (-24));
                ebp = t38;
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-24));
    E_1020fab9: ;
                ebp = 0x80404040u;
            }
    E_1020fabe: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            { xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); pnx_callee_eax = (*out_eax); t39 = (YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uint32_t)(uintptr_t)(self), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (*out_ebx), (*out_edi), (*out_esi), in_zf, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t40 = (*out_ecx);
            t41 = (*out_edx);
            if (t39 == 0u)
            {
                edx = t41;
    E_1020fb75: ;
                eax = 0u;
            }
            else
            {
                eax = t39;
                ecx = t40;
                edx = t41;
    E_1020fae0: ;
                if (eax == 0x80404040u)
                {
    E_1020fae7: ;
                    ebp = eax;
                }
    E_1020fae9: ;
                if (xi_ld32(pnx_sp0 + (-20)) < 0x30u)
                {
                    eax = xi_ld32(pnx_sp0 + (-20));
                    goto L_1020fb16;
                }
                eax = xi_ld32(pnx_sp0 + (-20));
    E_1020faf2: ;
                if (eax > 0x3au) goto L_1020fb16;
    E_1020faf7: ;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
                t42 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x13u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax - 0x30u));
                YkWndListItem_Set(XI_CAST(unsigned char *, esi), ebp, 3u, 0x13u, t42, t42, out_edx);
                t43 = (*out_edx);
                eax = 0x5au;
                edx = t43;
            }
L_1020fb79: ;
    E_1020fb79: ;
            if ((int16_t)eax <= (int16_t)xi_ld16(pnx_sp0 + (-12)))
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
    E_1020fb80: ;
                xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                loc_c = eax;
            }
    E_1020fb84: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
            t50 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14c8u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            *out_eax = t50;
            t51 = YkWndListItem_Set(XI_CAST(unsigned char *, esi), ebp, 1u, 1u, t50, edx, out_edx);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            eax = t51;
            ecx = t52;
            edx = t53;
            ebp = xi_ld32(pnx_sp0 + (-8));
        }
    E_1020fb9b: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u)));
    }
    E_1020fb9f: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ebp + 1u));
    if ((int32_t)(ebp + 1u) < 80)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = ebp + 1u;
        ebp = ebp + 1u;
        goto L_1020f9e7;
    }
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1020fbad: ;
    E_1020fbad: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t54 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t54));
    t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t55));
    *out_esi = esi;
    *out_edi = (uint32_t)(uintptr_t)(self);
    YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t55, t54, 1u, t55, (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    t56 = (*out_edx);
    if ((uint16_t)xi_ld32(pnx_sp0 + (-12)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        edx = t56;
        ebx = xi_ld32(pnx_sp0 + (-32));
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-12));
        edx = t56;
        ebx = xi_ld32(pnx_sp0 + (-32));
        ebp = xi_ld32(pnx_sp0 + (-36));
        esi = xi_ld32(pnx_sp0 + (-40));
    E_1020fbcd: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdu)) != 2u)
        {
    E_1020fbd3: ;
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdu), (uint8_t)(2u));
        }
    E_1020fbd7: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)((uint16_t)eax));
    }
    E_1020fbdb: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_1020fb16: ;
    E_1020fb16: ;
    if (eax < 0x40u) goto L_1020fb43;
    E_1020fb1b: ;
    if (eax > 0x57u) goto L_1020fb43;
    E_1020fb20: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax - 0x40u));
    t44 = (uint32_t)(uint8_t)(eax - 0x40u) << 8u | xi_ld8(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
    YkWndListItem_Set(XI_CAST(unsigned char *, esi), ebp, 3u, 0x3bu, t44, edx, out_edx);
    t45 = (*out_edx);
    eax = 0x5au;
    edx = t45;
    goto L_1020fb79;
L_1020fb43: ;
    E_1020fb43: ;
    if (eax >= 0x80u)
    {
        cf = eax < 0x80u;
        zf = eax == 0x80u;
    E_1020fb4a: ;
        if (!(!cf && !zf))
        {
    E_1020fb4c: ;
            t46 = xi_ld32(pnx_sp0 + (-16)) + 0x11du;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t46));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
            *out_eax = eax;
            *out_edx = t46;
            t47 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t46, (*out_edx), (pnx_sp0_src - 0x34u), 0xcu, t46, &pnx_callee_eax, out_ecx, out_edx);
            t48 = (*out_edx);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t47));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(3u));
            YkWndListItem_Set(XI_CAST(unsigned char *, esi), ebp, 3u, 2u, t47, t48, out_edx);
            t49 = (*out_edx);
            edx = t49;
        }
    }
    E_1020fb6e: ;
    eax = 0x5au;
    goto L_1020fb79;
    return 0u;
}
