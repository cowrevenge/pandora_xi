/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_YkWndItem_MakeList_101f1230.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "KmItem_KmItem_read_members_for_YkWndItem_MakeList_1021ccb0.h"
#include "YkWindows_Return8_101effd0.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndItem_container_string_id_101effe0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "player_container_is_available_100fd6e0.h"

void YkWndItem_YkWndItem_MakeList(uint32_t pnx_entry, struct YkWndItem *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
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
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
    case 0x101f125cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f125c;
    case 0x101f1264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1264;
    case 0x101f126au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f126a;
    case 0x101f1277u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1277;
    case 0x101f127du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f127d;
    case 0x101f1282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1282;
    case 0x101f1289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1289;
    case 0x101f1294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1294;
    case 0x101f12a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f12a8;
    case 0x101f12afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12af;
    case 0x101f12bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12bb;
    case 0x101f12c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12c2;
    case 0x101f12d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12d1;
    case 0x101f12e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12e1;
    case 0x101f12e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12e9;
    case 0x101f12edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12ed;
    case 0x101f12f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12f8;
    case 0x101f12fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f12fc;
    case 0x101f1316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1316;
    case 0x101f1325u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1325;
    case 0x101f132bu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f132b;
    case 0x101f1330u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1330;
    case 0x101f1338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1338;
    case 0x101f1341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1341;
    case 0x101f1356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1356;
    case 0x101f135cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f135c;
    case 0x101f1360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1360;
    case 0x101f136bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f136b;
    case 0x101f1377u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1377;
    case 0x101f138au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f138a;
    case 0x101f139du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f139d;
    case 0x101f13b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f13b0;
    case 0x101f13c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f13c3;
    case 0x101f13d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f13d6;
    case 0x101f13e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f13e9;
    case 0x101f13fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f13fc;
    case 0x101f1408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1408;
    case 0x101f140eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101f140e;
    case 0x101f1456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1456;
    case 0x101f1463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1463;
    case 0x101f146eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f146e;
    case 0x101f1479u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101f1479;
    case 0x101f1481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1481;
    case 0x101f1486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1486;
    case 0x101f149eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f149e;
    case 0x101f14a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14a7;
    case 0x101f14aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14ae;
    case 0x101f14afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14af;
    case 0x101f14b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14b6;
    case 0x101f14bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14bc;
    case 0x101f14c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14c2;
    case 0x101f14c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14c4;
    case 0x101f14c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14c9;
    case 0x101f14d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14d1;
    case 0x101f14d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14d3;
    case 0x101f14f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14f3;
    case 0x101f14fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14fa;
    case 0x101f14feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f14fe;
    case 0x101f1502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1502;
    case 0x101f1505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1505;
    case 0x101f1532u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1532;
    case 0x101f1534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f1534;
    case 0x101f1538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f1538;
    case 0x101f153eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f153e;
    case 0x101f1546u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f1546;
    case 0x101f1549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f1549;
    case 0x101f154fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f154f;
    case 0x101f156fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f156f;
    case 0x101f157au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f157a;
    case 0x101f158bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f158b;
    case 0x101f1597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f1597;
    case 0x101f15abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f15ab;
    case 0x101f15b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f15b9;
    case 0x101f15c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f15c0;
    case 0x101f15cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f15cf;
    case 0x101f15d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f15d2;
    case 0x101f15d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f15d4;
    case 0x101f15d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f15d9;
    case 0x101f15dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f15df;
    case 0x101f15eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f15ee;
    case 0x101f15f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f15f6;
    case 0x101f1600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f1600;
    case 0x101f160fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f160f;
    case 0x101f161bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f161b;
    case 0x101f1620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f1620;
    case 0x101f1631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1631;
    case 0x101f1643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1643;
    case 0x101f164bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f164b;
    case 0x101f1655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1655;
    case 0x101f1660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1660;
    case 0x101f166au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f166a;
    case 0x101f167eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f167e;
    case 0x101f1686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1686;
    case 0x101f16a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f16a2;
    case 0x101f16c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f16c8;
    case 0x101f16d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_101f16d3;
    case 0x101f16dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f16da;
    case 0x101f16e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f16e2;
    case 0x101f16e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f16e9;
    case 0x101f16f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f16f3;
    case 0x101f1716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1716;
    case 0x101f171du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f171d;
    case 0x101f1725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1725;
    case 0x101f172cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f172c;
    case 0x101f1734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1734;
    case 0x101f173bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f173b;
    case 0x101f1744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1744;
    case 0x101f1748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f1748;
    case 0x101f1754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101f1754;
    case 0x101f1766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1766;
    case 0x101f176du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f176d;
    case 0x101f1774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1774;
    case 0x101f1782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkWndItem *, machine_esi); edi = machine_edi; goto E_101f1782;
    case 0x101f178cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101f178c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    eax = 0u;
    ecx = 7u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x92u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x92u));
        edx = in_edx;
        loc_2c = 0u;
        goto L_101f12a8;
    }
    E_101f125c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, t2, 0u, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    E_101f1264: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t6 = (player_container_is_available(eax, &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_101f126a: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x92u), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax != 0u)
    {
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101f12a8;
    }
    E_101f1277: ;
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    if ((int16_t)t8 > 0)
    {
    E_101f127d: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        if (t9 != 0u)
        {
    E_101f1282: ;
            *out_eax = eax;
            { *out_edx = edx; pnx_callee_esi = (*out_esi); t10 = YkWndItem_YkWndItem_free_list((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x44u), out_ecx, out_edx, &pnx_callee_esi); }
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
    E_101f1289: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            *out_esi = (uint32_t)(uintptr_t)(self);
            *out_edi = edi;
            YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx);
        }
    }
    E_101f1294: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_101f12a8: ;
    E_101f12a8: ;
    *out_eax = eax;
    { *out_edx = edx; pnx_callee_esi = (*out_esi); t12 = YkWndItem_YkWndItem_free_list((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x44u), out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    E_101f12af: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(3u));
    xi_st8(pnx_sp0 + (-45), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t15 = (player_container_is_available(3u, &pnx_callee_eax), pnx_callee_eax); }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    E_101f12bb: ;
    if ((uint8_t)eax != 0u) goto L_101f12d1;
    E_101f12c2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(1u));
L_101f135c: ;
    E_101f135c: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)(0u));
L_101f1360: ;
    E_101f1360: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) == 0u)
    {
        ebp = 0u;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    E_101f136b: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e4cu))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        t26 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t27 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t26 + 0x40u)), 0x12u, 0u, ecx, 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e4cu)));
        eax = t27;
    E_101f1377: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e50u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t29 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t28 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e50u)));
        eax = t29;
    E_101f138a: ;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e54u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t30 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t31 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t30 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e54u)));
        eax = t31;
    E_101f139d: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e58u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t33 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t32 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e58u)));
        eax = t33;
    E_101f13b0: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e5cu))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t35 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t34 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e5cu)));
        eax = t35;
    E_101f13c3: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e60u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t37 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t36 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e60u)));
        eax = t37;
    E_101f13d6: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e64u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t39 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t38 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, (XI_GLOBAL(uint32_t, 0x10666e64u)));
        eax = t39;
    E_101f13e9: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x10666e68u))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        *out_edx = (XI_GLOBAL(uint32_t, 0x10666e68u));
        t40 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t41 = (XI_GLOBAL(uint32_t, 0x10666e68u));
        t42 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t40 + 0x40u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 1u, t41);
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
    E_101f13fc: ;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t44 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
        t45 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t44 + 0x44u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 0u);
        eax = t45;
    E_101f1408: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        ebp = eax;
        loc_2c = eax;
    }
    E_101f140e: ;
    t46 = xi_ld32(pnx_sp0 + (-12)) + xi_ld32(pnx_sp0 + (-4)) + xi_ld32(pnx_sp0 + (-8)) + ((eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + 0xcu)) + 0x18u))) + xi_ld32(pnx_sp0 + (-16)) + xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24));
    t47 = xi_ld32(pnx_sp0 + (-28));
    t48 = xi_ld32(pnx_sp0 + (-32));
    t49 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    t50 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u), (uint16_t)((uint16_t)(t49 + (uint16_t)(ebp + t46 + t47 + t48))));
    if ((uint16_t)(t49 + (uint16_t)(ebp + t46 + t47 + t48)) != 0u)
    {
        eax = (ebp + t46 + t47 + t48 & 0xffff0000u) | (uint16_t)(t49 + (uint16_t)(ebp + t46 + t47 + t48));
        edx = t48;
        goto L_101f1481;
    }
    ecx = t50;
    edi = t47;
    E_101f1456: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) != (XI_GLOBAL(uint32_t, 0x10663754u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        edx = (XI_GLOBAL(uint32_t, 0x10663754u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        edx = (XI_GLOBAL(uint32_t, 0x10663754u));
    E_101f1463: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x12u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t51 = FaqHelp_Rebuild(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, 1u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
    }
    E_101f146e: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, 0u, 1u, edx, (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx);
    E_101f1479: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_101f12d1: ;
    E_101f12d1: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u)) + 0xcu)) + 0x18u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e38u));
        goto L_101f1356;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10666e38u));
    E_101f12e1: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t18 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t17 + 0x20u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)), 0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_101f12e9: ;
    if (eax == 0u) goto L_101f1356;
    E_101f12ed: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = KmItem_KmItem_read_members_for_YkWndItem_MakeList(XI_CAST(struct KmItem *, (XI_GLOBAL(uint32_t, 0x10666e38u))));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    E_101f12f8: ;
    if ((uint8_t)eax != 0u) goto L_101f1338;
    E_101f12fc: ;
    t22 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e38u)) + 0xcu)) + 0x18u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | t22) - 1u)));
    if ((int16_t)(((edx & 0xffff0000u) | t22) - 1u) <= 0)
    {
        eax = ((edx & 0xffff0000u) | t22) - 1u;
    }
    else
    {
    E_101f1316: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u)) == 2u)
        {
            eax = 2u;
        }
        else
        {
    E_101f1325: ;
            t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
            if ((int16_t)t23 > 0)
            {
    E_101f132b: ;
                xi_st8(pnx_sp0 + (-45), (uint8_t)(1u));
            }
    E_101f1330: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(2u));
            eax = 2u;
        }
    }
    goto L_101f1360;
L_101f1338: ;
    E_101f1338: ;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u));
    if (t24 != 2u) goto L_101f135c;
    E_101f1341: ;
    t25 = (XI_GLOBAL(uint32_t, 0x10666e38u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint16_t)((uint16_t)(((edx & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, t25 + xi_ld32(XI_PTR(unsigned char *, t25 + 0xcu)) + 0x18u))) - 1u)));
    eax = t25;
    goto L_101f1360;
L_101f1356: ;
    E_101f1356: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x94u), (uint32_t)(0u));
    goto L_101f135c;
L_101f1481: ;
    E_101f1481: ;
    t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    if (t53 == 0u)
    {
    E_101f1486: ;
        t54 = (uint32_t)(int16_t)eax * 0x54u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t54));
        *out_eax = (uint32_t)(int16_t)eax * 8u - (uint32_t)(int16_t)eax;
        { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t55 = Allocator_Generic(t54, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx); }
        t56 = (*out_edx);
        edx = t56;
        edi = (uint32_t)(int16_t)eax;
        eax = t55;
    E_101f149e: ;
        if (eax == 0u)
        {
    E_101f14c2: ;
            ebx = 0u;
        }
        else
        {
            ebx = eax;
    E_101f14a7: ;
            if ((int32_t)(edi - 1u) >= 0)
            {
                ebp = ebx;
                edi = edi - 1u;
    E_101f14ae: ;
                edi = edi + 1u;
L_101f14af: ;
    E_101f14af: ;
                *out_eax = eax;
                *out_edx = edx;
                t57 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebp), out_edx);
                t58 = (*out_edx);
                eax = t57;
                edx = t58;
    E_101f14b6: ;
                if (edi != 1u)
                {
                    ebp = ebp + 0x54u;
                    edi = edi - 1u;
                    goto L_101f14af;
                }
            }
    E_101f14bc: ;
            ebp = xi_ld32(pnx_sp0 + (-44));
        }
    E_101f14c4: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(ebx));
    }
    E_101f14c9: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)(0u));
    if ((int32_t)ebp > 0)
    {
    E_101f14d1: ;
        edi = ebp;
L_101f14d3: ;
    E_101f14d3: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) == 0u)
        {
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u;
            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    E_101f14f3: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t59 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 0x38u)), 0x12u, 0u, ecx, 0u, 2u, eax, edx);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
    E_101f14fa: ;
            if ((uint8_t)eax != 0u)
            {
    E_101f14fe: ;
                t61 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)((uint16_t)(t61 + 1u)));
            }
        }
    E_101f1502: ;
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_101f14d3;
        }
    }
    E_101f1505: ;
    t62 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u))));
    XI_GLOBAL(uint32_t, 0x10663780u) = (uint32_t)(t62);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + 0xcu)) + 0x18u))) <= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        edx = 0u;
        edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        goto L_101f16c8;
    }
    eax = (t62 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    E_101f1532: ;
    edx = 0u;
    loc_2c = 0u;
L_101f1538: ;
    E_101f1538: ;
    t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    if ((int16_t)t63 >= (int16_t)eax)
    {
    E_101f1546: ;
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx - xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)));
    }
    else
    {
    E_101f153e: ;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e38u));
    }
    E_101f1549: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t64 = (FaqHelp_GetSlotForEntry(ecx, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t64;
    E_101f154f: ;
    if (eax == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 8u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        goto L_101f16a2;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u;
    edi = eax;
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 8u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    E_101f156f: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 2u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 2u));
        goto L_101f16a2;
    }
    E_101f157a: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi))));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, edi));
    *out_edx = edx;
    t65 = xi_ld16(XI_PTR(unsigned char *, edi));
    t66 = (XI_GLOBAL(uint32_t, 0x10621808u));
    { pnx_callee_eax = (*out_eax); t67 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t66), t65, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    E_101f158b: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    if (eax == 0u) goto L_101f16a2;
    loc_28 = eax;
    E_101f1597: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    t70 = xi_ld8(XI_PTR(unsigned char *, eax + 0x1b3u));
    xi_st8(XI_PTR(unsigned char *, eax + 0x1b3u), (uint8_t)((uint8_t)(t70 + 1u)));
    *out_eax = eax;
    *out_ecx = (ecx & 0xffffff00u) | (uint8_t)(t70 + 1u);
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); t71 = CTkEquip_do_ResetState(xi_ld32(pnx_sp0 + (-68)), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx); }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
    E_101f15ab: ;
    t74 = xi_ld16(XI_PTR(unsigned char *, edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    if ((uint16_t)t74 != 0xffffu)
    {
        loc_24 = eax;
        goto L_101f15c0;
    }
    loc_24 = eax;
    E_101f15b9: ;
    ebp = 0x80404040u;
L_101f15f6: ;
    E_101f15f6: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 8u)) > 0x1bu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, edi + 8u));
        goto L_101f161b;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, edi + 8u));
    E_101f1600: ;
    switch (eax)
    {
    case 0: case 5: case 27: goto L_101f1620;
    case 19: goto L_101f160f;
    case 1: case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: goto L_101f161b;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101f1534: ;
    E_101f1534: ;
    edx = loc_2c;
    goto L_101f1538;
L_101f15c0: ;
    E_101f15c0: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    E_101f15d4: ;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        t77 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, edx + 0x30u)), 0x12u, 0u, ecx, 0u, 2u, edi, eax);
        t78 = (*out_edx);
        eax = t77;
        edx = t78;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    E_101f15cf: ;
        *out_eax = eax;
        *out_edx = edx;
        t75 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, edx + 0x20u)), 0x12u, 0u, ecx, 0u, 0u);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
    E_101f15d2: ;
    }
    E_101f15d9: ;
    if (eax != 0u)
    {
        ebp = eax;
        goto L_101f15ee;
    }
    E_101f15df: ;
    t79 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-40)) + 0x1b3u));
    t80 = xi_ld32(pnx_sp0 + (-40));
    xi_st8(XI_PTR(unsigned char *, t80 + 0x1b3u), (uint8_t)((uint8_t)(t79 - 1u)));
    eax = t80;
L_101f16a2: ;
    E_101f16a2: ;
    t94 = xi_ld32(pnx_sp0 + (-44)) + 1u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t94));
    if ((int32_t)t94 < (int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) + 0xcu)) + 0x18u))))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        loc_2c = t94;
        goto L_101f1534;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    edi = t94;
L_101f16c8: ;
    E_101f16c8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    E_101f16d3: ;
        *out_eax = eax;
        *out_ecx = ecx;
        { pnx_callee_eax = (*out_eax); t95 = (YkWindows_Return8(&pnx_callee_eax), pnx_callee_eax); }
        t96 = (*out_ecx);
        eax = t95;
        ecx = t96;
    E_101f16da: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        if ((int32_t)eax > 0)
        {
            loc_24 = eax;
    E_101f16e2: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x78u));
            ecx = (uint32_t)(uintptr_t)(self) + 0x78u;
            ebp = 0u;
            loc_2c = (uint32_t)(uintptr_t)(self) + 0x78u;
L_101f16e9: ;
    E_101f16e9: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x20u)) <= 0)
            {
                edi = 0u;
                goto L_101f1748;
            }
            edi = 0u;
L_101f16f3: ;
    E_101f16f3: ;
            t97 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) * 0x54u;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t97));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebp));
            *out_eax = t97;
            *out_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            t98 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
            t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
            { pnx_callee_eax = (*out_eax); t100 = (YkWndItem_container_string_id(ebp, &pnx_callee_eax), pnx_callee_eax); }
            t101 = (*out_ecx);
            t102 = (*out_edx);
            eax = t100;
            ecx = t101;
            edx = t102;
    E_101f1716: ;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
            *out_eax = eax;
            t103 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, edx + 0x48u)), 0x12u, 0u, ecx, 0u, 3u, eax, xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)));
            eax = t103;
    E_101f171d: ;
            if ((uint8_t)eax == 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-44));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-44));
    E_101f1725: ;
                t104 = xi_ld16(XI_PTR(unsigned char *, ecx - 0x10u));
                if ((int16_t)t104 < 0)
                {
    E_101f172c: ;
                    xi_st16(XI_PTR(unsigned char *, ecx - 0x10u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))));
                }
    E_101f1734: ;
                t105 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)((uint16_t)(t105 + 1u)));
                t106 = xi_ld16(XI_PTR(unsigned char *, ecx));
                xi_st16(XI_PTR(unsigned char *, ecx), (uint16_t)((uint16_t)(t106 + 1u)));
            }
    E_101f173b: ;
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x20u)))
            {
                edi = edi + 1u;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                goto L_101f16f3;
            }
            edi = edi + 1u;
    E_101f1744: ;
            eax = xi_ld32(pnx_sp0 + (-36));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
L_101f1748: ;
    E_101f1748: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx + 2u));
            if ((int32_t)(ebp + 1u) < (int32_t)eax)
            {
                ebp = ebp + 1u;
                loc_2c = ecx + 2u;
                ecx = ecx + 2u;
                goto L_101f16e9;
            }
            ecx = ecx + 2u;
        }
    }
    E_101f1754: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    t107 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t107));
    t108 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t108));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = eax;
    t109 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t108, t107, 1u, t108, (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx);
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
    E_101f1766: ;
    t111 = xi_ld8(pnx_sp0 + (-45));
    if ((uint8_t)t111 == 1u)
    {
    E_101f176d: ;
        *out_eax = eax;
        t112 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_ecx);
        eax = t112;
    E_101f1774: ;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)) >= (int32_t)(eax + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
        {
            eax = eax + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u));
    E_101f1782: ;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            YkWndList_SetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, 0u, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
        }
    }
    E_101f178c: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-56));
    return;
L_101f15ee: ;
    E_101f15ee: ;
    if (ebp == 0x80804020u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_101f1620;
    }
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_101f15f6;
L_101f160f: ;
    E_101f160f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)) == (XI_GLOBAL(uint32_t, 0x10663474u)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663474u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        goto L_101f1620;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663474u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
L_101f161b: ;
    E_101f161b: ;
    ebp = 0x80404040u;
L_101f1620: ;
    E_101f1620: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    YkWndListItem_Set(XI_CAST(unsigned char *, ebx), 0x80808080u, 0u, 0x16u, edi, edx, out_edx);
    t82 = (*out_edx);
    edx = t82;
    E_101f1631: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    YkWndListItem_Set(XI_CAST(unsigned char *, ebx), ebp, 1u, 0x19u, xi_ld16(XI_PTR(unsigned char *, edi)), edx, out_edx);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    ecx = t83;
    edx = t84;
    E_101f1643: ;
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
    E_101f164b: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x14c0u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x14c0u));
    E_101f1655: ;
            t85 = xi_ld16(XI_PTR(unsigned char *, eax));
            if ((uint16_t)t85 > 1u)
            {
                eax = (eax & 0xffffff00u) | (uint16_t)t85 > 1u;
    E_101f1660: ;
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)))
                {
    E_101f166a: ;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
                    t86 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t86));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(7u));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(2u));
                    YkWndListItem_Set(XI_CAST(unsigned char *, ebx), 0x80808080u, 2u, 7u, t86, t86, out_edx);
                    t87 = (*out_edx);
                    edx = t87;
                }
            }
        }
    }
    E_101f167e: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t88 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))));
    t89 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    t90 = pnx_gcall_at((pnx_sp0_src - 0x40u), xi_ld32(XI_PTR(unsigned char *, t88 + 8u)), 0x12u, 0u, t89, 0u, 0u);
    t91 = (*out_ecx);
    eax = t90;
    ecx = t91;
    E_101f1686: ;
    xi_st32(XI_PTR(unsigned char *, ebx + 0x4cu), (uint32_t)(eax));
    t92 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, ebx + 0x48u), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, t92 + 0x1b3u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, t92 + 0x1b3u)) - 1u)));
    t93 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint16_t)((uint16_t)(t93 + 1u)));
    eax = t92;
    goto L_101f16a2;
    return;
}
