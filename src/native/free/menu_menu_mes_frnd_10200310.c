/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10200310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_menu_mes_frnd_10200310.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessage_YkWndMessage_do_AddMessage7Code37B_10200080.h"
#include "gcFriendServUpdateStart_100e7a20.h"

uint32_t menu_menu_mes_frnd(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, 0x10200280u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0x20u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (gcFriendServUpdateStart(0u, (pnx_sp0_src - 0x14u)), 0u);
        t5 = (*out_edx);
        if ((int32_t)t4 < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            if ((XI_GLOBAL(uint32_t, 0x10663ab8u)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10663ab8u));
                t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
                t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
                *out_edx = t9;
                pnx_esp = pnx_sp0_src - 0xcu;
                t10 = (YkWndMessage_YkWndMessage_do_AddMessage7Code37B(0u, XI_CAST(struct YkWndMessage *, ecx), t6, t9, t8, t7, t8, in_esi, in_esi, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t12 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103851fcu, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
