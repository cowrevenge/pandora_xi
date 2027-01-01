/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257bf0 */
#define XI_TYPED
#include "DmsgText_BindDataAndMark_10257bf0.h"

/* not converted yet: DmsgText_BindData */
#ifdef XI_JUDGE32
#include "DmsgText_BindData_10257c10.h"
#ifdef XI_STACK
#define DmsgText_BindData(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(DmsgText_BindData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define DmsgText_BindData(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(DmsgText_BindData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t DmsgText_BindData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define DmsgText_BindData(sp, ...) (DmsgText_BindData)(__VA_ARGS__)
#endif
uintptr_t DmsgText_BindDataAndMark(struct o_10257bf0_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    reg_eax = arg1;
    t1 = DmsgText_BindData(-12, (uintptr_t)self, arg1, reg_eax, reg_edi, reg_esi, &reg_ecx);
    eax = t1;
    self->f_8_1 = (uint8_t)1u;
    reg_esi = in_esi;
    return eax;
}

#undef DmsgText_BindData

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindDataAndMark(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) DmsgText_BindDataAndMark((struct o_10257bf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
