/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101428f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos_101428f0.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "YkWndList_SetCurPos_101f7080.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos(uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10578280u));
        edx = t2;
        goto L_10142924;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x10578280u));
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (56)) == 0u) goto L_10142924;
    esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (56));
    edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (32));
    if ((int16_t)edi <= 0)
    {
        edx = 0u;
        goto L_10142924;
    }
    edi = (uint32_t)(int16_t)edi;
    edx = 0u;
    esi = esi + 0x48u;
L_10142918: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == eax) goto L_10142930;
    if ((int32_t)(edx + 1u) < (int32_t)edi)
    {
        edx = edx + 1u;
        esi = esi + 0x54u;
        goto L_10142918;
    }
    edx = edx + 1u;
L_10142924: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, eax, 0u, 0u, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
L_10142930: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)((YkWndList_SetCurPos(XI_CAST(unsigned char *, ecx), edx, 0u, 0u, eax, 0u, 0u, edi, (*out_edx), esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
}
