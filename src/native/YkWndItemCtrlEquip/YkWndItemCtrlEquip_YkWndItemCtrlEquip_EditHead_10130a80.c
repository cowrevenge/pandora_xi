/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_10130a80.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkEquip_fn_101317b0_101317b0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuMng_CTkMenuMng_IsHideMode_10160700.h"
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step_10130be0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "item_index_is_none_1013e730.h"

void YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead(uint32_t pnx_entry, struct YkWndItemCtrlEquip *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10130a8eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130a8e;
    case 0x10130a95u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130a95;
    case 0x10130aa3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130aa3;
    case 0x10130aadu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130aad;
    case 0x10130ab1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ab1;
    case 0x10130abeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130abe;
    case 0x10130ac5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ac5;
    case 0x10130ad5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ad5;
    case 0x10130adcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130adc;
    case 0x10130ae0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ae0;
    case 0x10130ae2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ae2;
    case 0x10130ae9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ae9;
    case 0x10130af0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130af0;
    case 0x10130b03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b03;
    case 0x10130b0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b0b;
    case 0x10130b1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b1d;
    case 0x10130b22u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b22;
    case 0x10130b2au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b2a;
    case 0x10130b35u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b35;
    case 0x10130b37u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b37;
    case 0x10130b4au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b4a;
    case 0x10130b5fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b5f;
    case 0x10130b65u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(struct YkWndItemCtrlEquip *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b65;
    case 0x10130b6cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b6c;
    case 0x10130b72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b72;
    case 0x10130b80u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b80;
    case 0x10130b8du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b8d;
    case 0x10130b98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b98;
    case 0x10130b9au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130b9a;
    case 0x10130ba6u: ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130ba6;
    case 0x10130bb2u: ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130bb2;
    case 0x10130bb9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130bb9;
    case 0x10130bbcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130bbc;
    case 0x10130bcfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10130bcf;
    default: break;
    }
E_10130a80:
    if ((XI_GLOBAL(uint32_t, 0x10578208u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578208u));
        goto L_10130aa3;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578208u));
E_10130a8e:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10130aa3;
E_10130a95:
    self->field_0x5 = (uint8_t)(0u);
;
    self->field_0x6 = (uint8_t)(0u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10130aa3: ;
E_10130aa3:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (CTkMenuMng_CTkMenuMng_IsHideMode(XI_CAST(uint32_t *, 0x10621838u), eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_10130aad:
    if ((uint8_t)eax != 0u) goto L_10130ae0;
E_10130ab1:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t4 = CTkInputCtrl_fn_10123a70(0x3eu, 0x76u, 4u, ecx, machine_edx, machine_edx, 0x76u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_10130abe:
    if ((uint8_t)eax != 0u) goto L_10130adc;
E_10130ac5:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 4u, ecx, machine_edx, machine_edx, 0x89u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_10130ad5:
    if ((uint8_t)eax == 0u) goto L_10130ae0;
L_10130adc: ;
E_10130adc:
    eax = (eax & 0xffffff00u) | 1u;
L_10130ae2: ;
E_10130ae2:
    if ((self->field_0x6) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (self->field_0x6);
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (self->field_0x6);
E_10130ae9:
        self->field_0x6 = (uint8_t)(1u);
;
        self->field_0x5 = (uint8_t)((uint8_t)eax);
;
    }
E_10130af0:
    t10 = (self->field_0x5);
    self->field_0x5 = (uint8_t)((uint8_t)eax);
;
    if ((uint8_t)t10 == (uint8_t)eax) goto L_10130bcf;
E_10130b03:
    if ((uint8_t)eax == 0u) goto L_10130bcf;
E_10130b0b:
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))) + (28));
    if (t11 != 1u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        edx = (XI_GLOBAL(uint32_t, 0x105781a8u));
        goto L_10130b9a;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
    edx = (XI_GLOBAL(uint32_t, 0x105781a8u));
E_10130b1d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t12 = YkWndItem_GetCurData(XI_CAST(unsigned char *, ecx));
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
E_10130b22:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (item_index_is_none(eax, eax, &pnx_callee_eax), 0u);
    t16 = machine_edx;
    edx = t16;
    edi = eax;
    eax = t15;
E_10130b2a:
    if ((uint8_t)eax != 0u) goto L_10130bcf;
E_10130b35:
    ebp = 0u;
L_10130b37: ;
E_10130b37:
    t17 = (self->field_0x7) & 1u;
    *out_eax = t17;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_edx = edx;
    t18 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = CTkEquip_fn_101317b0(edi, t17, edi, 0u);
    t20 = in_ecx;
    t21 = machine_edx;
    eax = t19;
    ecx = t20;
    edx = t21;
E_10130b4a:
    t22 = (self->field_0x7);
    self->field_0x7 = (uint8_t)((uint8_t)(((t22 + 1u ^ t22) & 3u) ^ t22));
;
    if ((int32_t)eax >= 0)
    {
        edx = (edx & 0xffffff00u) | (((t22 + 1u ^ t22) & 3u) ^ t22);
        goto L_10130b72;
    }
    edx = (edx & 0xffffff00u) | (((t22 + 1u ^ t22) & 3u) ^ t22);
E_10130b5f:
    if ((int32_t)(ebp + 1u) < 2)
    {
        ebp = ebp + 1u;
        goto L_10130b37;
    }
E_10130b65:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t23 = (YkWndItemCtrlEquip_YkWndItemCtrlEquip_EditHead_shared_step(XI_PTRP(uint32_t *, self)), 0u);
    t24 = machine_edx;
    eax = t23;
    edx = t24;
E_10130b6c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10130ae0: ;
E_10130ae0:
    eax = eax & 0xffffff00u;
    goto L_10130ae2;
L_10130b72: ;
E_10130b72:
    *out_edi = edi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkEquipBase_moveCursor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781a8u))), eax, 0u, (XI_GLOBAL(uint32_t, 0x105781a8u)), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t25 = machine_edx;
    edx = t25;
E_10130b80:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781a8u)) + (0));
    *out_edx = edx;
    t26 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x105781a8u)) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (76))))((XI_GLOBAL(uint32_t, 0x105781a8u)), 0u);
    t28 = machine_edx;
    eax = t27;
    edx = t28;
E_10130b8d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t29 = ((uint32_t (*)(void))(uintptr_t)0x10131770u)();
    t30 = machine_edx;
    eax = t29;
    edx = t30;
E_10130b98:
L_10130bbc: ;
E_10130bbc:
    t33 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st32(XI_PTR(unsigned char *, t33) + (140), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, t33) + (137), (uint8_t)(1u));
L_10130bcf: ;
E_10130bcf:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10130b9a: ;
E_10130b9a:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (140)) != 0u)
    {
        eax = 0u;
    }
    else
    {
E_10130ba6:
        if (xi_ld16(XI_PTR(unsigned char *, edx) + (24)) == 0u)
        {
            eax = 0u;
            edx = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
        }
        else
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx) + (24));
            edx = xi_ld32(XI_PTR(unsigned char *, edx) + (20));
E_10130bb2:
            *out_eax = 0u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t31 = CTkInspect_fn_100eb490(edx, ecx, &pnx_callee_edx);
            t32 = machine_edx;
            eax = t31;
            edx = t32;
E_10130bb9: ;
        }
    }
    goto L_10130bbc;
}
