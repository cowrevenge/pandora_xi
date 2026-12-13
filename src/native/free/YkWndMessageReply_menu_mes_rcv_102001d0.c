/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102001d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessageReply_menu_mes_rcv_102001d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessageReply1_OnKeyDown_shared_step_100f7590.h"
#include "gcFriendServUpdateStart_100e7a20.h"

void YkWndMessageReply_menu_mes_rcv(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10200280u)(arg1 + 0x20u, in_edi, in_esi);
        t2 = in_ecx;
        t3 = machine_edx;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t4 = (gcFriendServUpdateStart(0u), 0u);
        t5 = machine_edx;
        if ((int32_t)t4 < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
            t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
            *out_edx = t8;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            t10 = YkWndMessageReply1_OnKeyDown_shared_step(t9, t8, t7, t6, &pnx_callee_eax);
            t11 = machine_edx;
            if (t10 != 0u)
            {
                eax = t10;
                edx = t11;
            }
            else
            {
                eax = t10;
                edx = t11;
                XI_GLOBAL(uint32_t, 0x10663ac8u) = (uint8_t)(1u);
;
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851e8u, edx, 0u, &pnx_callee_edx), 0u);
        t13 = machine_edx;
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return;
}
