/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102112b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndYesno_close_102112b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "HoldTimerMenu_open_1012ca90.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_holdtime_fn_10211340_10211340.h"

uint32_t YkWndYesno_close(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (64)) == 0u) goto L_1021132b;
    eax = xi_ld32(self + (64));
    if (eax == 3u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | arg_0x4);
        goto L_102112c9;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | arg_0x4);
    if (eax != 1u) goto L_102112cf;
L_102112c9: ;
    if ((uint16_t)ecx == 1u) goto L_102112df;
L_102112cf: ;
    if (eax == 3u) goto L_102112d9;
    if (eax != 2u) goto L_10211302;
L_102112d9: ;
    if ((uint16_t)ecx != 2u) goto L_10211302;
L_102112df: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578188u))), edx, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10211324;
    }
    eax = t3;
    edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x10578188u));
    arg_0x4 = (uint32_t)(0x10211330u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    HoldTimerMenu_open(XI_CAST(uint32_t *, t5), edx, 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
L_10211302: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (XI_GLOBAL(uint32_t, 0x10578188u))), edx, 0u, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u) goto L_1021132b;
    eax = t1;
    edx = t2;
    arg_0x4 = (uint32_t)(0x1036f618u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return (uint32_t)(CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, edx), 0x10621838u, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_10211324: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_holdtime_fn_10211340((pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
L_1021132b: ;
    return (uint32_t)(eax);
}
