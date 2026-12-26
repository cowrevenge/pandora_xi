/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101622a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_kaipageDraw_101622a0.h"
#include "CTkMenuCtrlData_GetCursolShape_10118b20.h"
#include "YmMenuShape_Draw_1011fb60.h"

void CTkDrawMessageWindow_kaipageDraw(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((XI_GLOBAL(uint32_t, 0x10621938u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621938u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CTkMenuCtrlData_GetCursolShape(XI_CAST(unsigned char *, ecx), ecx, ecx, in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_esi);
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
        }
        else
        {
            edx = t2;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = CTkMenuCtrlData_GetCursolShape(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621938u))), (XI_GLOBAL(uint32_t, 0x10621938u)), (XI_GLOBAL(uint32_t, 0x10621938u)), in_esi, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_esi);
            t4 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x14u;
            t5 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t3), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x18u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            eax = t5;
        }
    }
    return;
}
