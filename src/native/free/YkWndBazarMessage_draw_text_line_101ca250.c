/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "mojishadow_10129f00.h"

uint32_t YkWndBazarMessage_draw_text_line(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi));
    if (arg4 != 0u) goto L_101ca273;
    return (uint32_t)(int16_t)arg2;
L_101ca273: ;
    if ((uint8_t)arg6 != 0u)
    {
        eax = arg4;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg6;
L_101ca291: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - arg4 - 0x100u), (uint8_t)((uint8_t)t1));
        if ((uint8_t)t1 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t1;
            goto L_101ca291;
        }
        ecx = (ecx & 0xffffff00u) | t1;
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256)); (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x124u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        loc_10c = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    }
    else
    {
        xi_st32(pnx_sp0 + (-268), (uint32_t)(arg4));
        eax = arg4;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg6;
        edi = arg4;
        loc_10c = arg4;
    }
    xi_st32(pnx_sp0 + (-264), (uint32_t)(eax));
    if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0u)
    {
        ebx = 0x10u;
        loc_108 = eax;
        goto L_101ca2f0;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax));
    loc_108 = eax;
    ebx = 0x10u;
L_101ca2ca: ;
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-264));
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi)); t2 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), (*out_eax), (*out_edx), (pnx_sp0_src - 0x124u), out_ecx, out_edx); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t2));
    *out_ecx = t3;
    t5 = font_char_advance_width(t2, (pnx_sp0_src - 0x128u));
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t5));
    if ((int32_t)(ebx + t5) > (int16_t)arg1)
    {
        eax = t5;
        ebx = ebx + t5;
        loc_104 = t5;
        goto L_101ca327;
    }
    ecx = t6;
    ebx = ebx + t5;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264)))) != 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-264));
        goto L_101ca2ca;
    }
L_101ca2f0: ;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(loc_10c));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(int16_t)arg3));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(int16_t)arg2));
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_10c)); xi_st32(pnx_sp0 + (-264), (uint32_t)(loc_108)); pnx_callee_eax = (*out_eax); (mojishadow((uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, loc_10c, 0u, arg5, (pnx_sp0_src - 0x134u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    return ebx + (uint32_t)(int16_t)arg2 - 8u;
L_101ca327: ;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    t7 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(int16_t)arg3));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(int16_t)arg2));
    t8 = xi_ld8(XI_PTR(unsigned char *, edi));
    t9 = xi_ld32(pnx_sp0 + (-272));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(0u));
    *out_eax = (eax & 0xffffff00u) | t8;
    { xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); xi_st32(pnx_sp0 + (-272), (uint32_t)((t9 & 0xffffffu) | t8 << 0x18u)); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); pnx_callee_eax = (*out_eax); t10 = (mojishadow((uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, t7, 0u, arg5, (pnx_sp0_src - 0x138u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(pnx_sp0 + (-269))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(0x1036c9a4u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(int16_t)arg3));
    t11 = ebx + (uint32_t)(int16_t)arg2 - xi_ld32(pnx_sp0 + (-260)) - 0x10u;
    xi_st32(pnx_sp0 + (-328), (uint32_t)(t11));
    { xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(int16_t)arg2)); xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(int16_t)arg3)); xi_st32(pnx_sp0 + (-300), (uint32_t)(xi_ld32(pnx_sp0 + (-300)))); xi_st32(pnx_sp0 + (-296), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-292), (uint32_t)(arg5)); xi_st32(pnx_sp0 + (-288), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); (mojishadow(t11, (uint32_t)(int16_t)arg3, 0x1036c9a4u, 0u, arg5, (pnx_sp0_src - 0x14cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-280));
    *out_edi = xi_ld32(pnx_sp0 + (-284));
    return ebx + (uint32_t)(int16_t)arg2;
}
