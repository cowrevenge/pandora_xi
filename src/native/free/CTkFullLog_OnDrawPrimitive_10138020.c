/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnDrawPrimitive_10138020.h"
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"
#include "CTkFullLog_CTkFullLog_draw_tab_strip_10137b80.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uint32_t CTkFullLog_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10138038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10138038;
    case 0x10138043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10138043;
    case 0x10138052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10138052;
    case 0x10138056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10138056;
    case 0x1013806bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1013806b;
    case 0x10138074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10138074;
    case 0x1013807fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1013807f;
    case 0x10138086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10138086;
    case 0x1013808fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013808f;
    case 0x10138093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10138093;
    case 0x10138097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10138097;
    case 0x1013809eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013809e;
    case 0x101380aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101380aa;
    case 0x101380cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101380cf;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = CTkFullLog_CTkFullLog_draw_tab_strip(XI_CAST(struct CTkFullLog *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x24u), t1, &pnx_callee_ebx, out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    E_10138038: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t4 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_10138043: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if ((uint16_t)eax == 0xffffu)
    {
        ebp = 0u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        loc_c = eax;
        goto L_10138074;
    }
    ebp = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    loc_c = eax;
L_10138052: ;
    E_10138052: ;
    if ((int32_t)edi <= 0) goto L_10138074;
    E_10138056: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    { pnx_callee_eax = eax; t6 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_1013806b: ;
    t8 = xi_ld16(pnx_sp0 + (-12));
    if ((uint16_t)t8 != 0xffffu)
    {
        ebp = ebp + 1u;
        edi = edi - 1u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10138052;
    }
    ebp = ebp + 1u;
    edi = edi - 1u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10138074: ;
    E_10138074: ;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_GLOBAL(uint32_t, 0x10662d98u));
    t10 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t9), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    E_1013807f: ;
    if ((uint8_t)eax == 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    E_10138086: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfffffff0u));
        ebx = ebx - 1u;
        loc_8 = 0xfffffff0u;
    }
    E_1013808f: ;
    if ((int32_t)edi > 0)
    {
    E_10138093: ;
        if ((int32_t)ebp < (int32_t)ebx)
        {
    E_10138097: ;
            *out_ebx = ebx;
            *out_edx = edx;
            CTkFullLog_lineDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    E_1013809e: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
    E_101380aa: ;
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        t16 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
        *out_ebx = ebx;
        *out_eax = t16;
        { pnx_callee_eax = (*out_eax); t19 = (CTkDrawMessageWindow_LogDraw(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))), loc_8, t18, t17, t16, 0u, (*out_ebp), (*out_ebx), (*out_edi), t18, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), ebx, t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    E_101380cf: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
}
