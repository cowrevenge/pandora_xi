/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101462b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OkNoticeMenu_OnKeyDown_101462b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t OkNoticeMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (~ecx == 1u)
        {
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
        }
        else
        {
            ecx = ~ecx - 1u;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u)), (uint32_t)(uintptr_t)(eax)));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x105782d8u)) == 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x105782d8u));
            edx = t4;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            *out_edx = edx;
            t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
        XI_GLOBAL(uint32_t, 0x105782d8u) = (uint32_t)(0u);
;
    }
    *out_edx = edx;
    return eax;
}
