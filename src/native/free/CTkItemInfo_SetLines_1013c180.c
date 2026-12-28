/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013c180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_SetLines_1013c180.h"
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "UI_DockReset_1015f760.h"

void CTkItemInfo_SetLines(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1013c192u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c192;
    case 0x1013c197u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c197;
    case 0x1013c19eu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c19e;
    case 0x1013c1a3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c1a3;
    case 0x1013c1a8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c1a8;
    case 0x1013c1cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c1cb;
    case 0x1013c1e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c1e3;
    case 0x1013c1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c1eb;
    case 0x1013c203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c203;
    case 0x1013c210u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1013c210;
    default: break;
    }
E_1013c180:
    if (arg1 == xi_ld32(self + (876))) goto L_1013c210;
E_1013c192:
    if ((int32_t)arg1 >= 3)
    {
E_1013c19e:
        if ((int32_t)arg1 < 13)
        {
            edi = arg1;
        }
        else
        {
E_1013c1a3:
            edi = 0xcu;
        }
    }
    else
    {
E_1013c197:
        edi = 3u;
    }
E_1013c1a8:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (72))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    t4 = edi * 0x20u + t2 - 0x60u;
    *out_edx = t3;
    (CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t4, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t5 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52)) >> 8u & 0x10u) == 0u)
    {
        eax = xi_ld32(self + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (52));
        edx = t5;
        goto L_1013c1e3;
    }
    eax = xi_ld32(self + (8));
    edx = t5;
E_1013c1cb:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 0u, eax, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (876), (uint32_t)(edi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1013c1e3: ;
E_1013c1e3:
    if ((ecx & 0x10000000u) == 0u) goto L_1013c203;
E_1013c1eb:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 3u, eax, 0u, 0u, edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (876), (uint32_t)(edi));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1013c203: ;
E_1013c203:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (CTkItemInfo_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(self + (876), (uint32_t)(edi));
L_1013c210: ;
E_1013c210:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
