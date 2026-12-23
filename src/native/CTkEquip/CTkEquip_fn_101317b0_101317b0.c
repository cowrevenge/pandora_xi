/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101317b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_fn_101317b0_101317b0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"

uint32_t CTkEquip_fn_101317b0(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_101317f0;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), xi_ld16(XI_PTR(unsigned char *, arg1) + (0)), in_edi, edx, in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101317f0;
    }
    eax = t1;
    ecx = 0u;
    edx = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    eax = arg2;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_101317da: ;
    if ((edx & 1u << (ecx & 0x1fu)) == 0u) goto L_101317ea;
    if (eax == 0u) goto L_101317f7;
    eax = eax - 1u;
L_101317ea: ;
    if ((int32_t)(ecx + 1u) < 16)
    {
        cf = ecx + 1u < 0x10u;
        pf = PARITY((uint8_t)(ecx - 0xfu));
        zf = ecx == 0xfu;
        sf = (int32_t)(ecx - 0xfu) < 0;
        of = ((ecx + 1u ^ 0x10u) & (ecx + 1u ^ ecx - 0xfu)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_101317da;
    }
L_101317f0: ;
    return 0xffffffffu;
L_101317f7: ;
    return xi_ld8(XI_PTR(unsigned char *, 0x1036f734u + ecx));
    return eax;
}
