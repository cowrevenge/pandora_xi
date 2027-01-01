/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MapMenu_OnInitialUpdatePrimitive_101fbac0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"

uint32_t MapMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    t1 = YkWndTrack_YkWndTrack_GetCurEntry(XI_CAST(struct YkWndTrack *, (XI_GLOBAL(uint32_t, 0x10663894u))), (pnx_sp0_src - 0x8u), &reg_ecx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax)) | 4u));
        }
        if ((XI_GLOBAL(uint32_t, 0x10663888u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10663888u));
            if (xi_ld8(XI_PTR(unsigned char *, ecx + 0x10au)) != 0u)
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x10au));
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x10au));
                xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u)) & 0xfbu));
            }
        }
        if (eax == 0u) goto L_101fbaff;
        if ((xi_ld8(XI_PTR(unsigned char *, eax)) & 0x20u) == 0u) goto L_101fbb0b;
L_101fbaff: ;
        *out_eax = eax;
        *out_edx = edx;
        t3 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 5u, 1u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_101fbb0b: ;
    *out_edx = edx;
    return eax;
}
