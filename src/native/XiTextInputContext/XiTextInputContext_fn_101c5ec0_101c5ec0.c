/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5ec0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiTextInputContext_fn_101c5ec0_101c5ec0.h"
#include "FsTextInput_convertToString_101b7280.h"

/* not converted yet: XiTextInputManager_copyString */
#ifdef XI_JUDGE32
#include "XiTextInputManager_copyString_101c6960.h"
#ifdef XI_STACK
#define XiTextInputManager_copyString(sp, a0, a1, a2, a3, a4, a6, ...) ((uintptr_t)(uint32_t)(XiTextInputManager_copyString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiTextInputManager_copyString(sp, a0, a1, a2, a3, a4, a6, ...) ((uintptr_t)(uint32_t)(XiTextInputManager_copyString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiTextInputManager_copyString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiTextInputManager_copyString(sp, ...) (XiTextInputManager_copyString)(__VA_ARGS__)
#endif
uintptr_t XiTextInputContext_fn_101c5ec0(struct o_101c5ec0_0 *self, uint32_t in_df, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t zf;
    if (self->f_694 != 0u)
    {
        t1 = self->f_398 + 1u;
        ((uint32_t)XiTextInputManager_copyString(-24, (uintptr_t)self->f_6a0, (uintptr_t)(((unsigned char *)self + XI_BY(0x12, 0x22))), t1, reg_edi, reg_esi, &reg_edx, (uintptr_t)(((unsigned char *)self + XI_BY(0x12, 0x22))), t1));
        t2 = self->f_398 + 1u;
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x12, 0x22)));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t3 = (~ecx) - 1u;
        *out_eax = eax;
        t4 = (XI_AT(-40) FsTextInput_convertToString((struct o_101b7280_0 *)g_10662d40, t2, 0u, 0u, (uintptr_t)(((unsigned char *)self + XI_BY(0x12, 0x22))), t3, (uintptr_t)(&self->p_1d5), &reg_edx));
        self->f_39c = t4;
    }
    return self->f_39c;
}

#undef XiTextInputManager_copyString

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_fn_101c5ec0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiTextInputContext_fn_101c5ec0((struct o_101c5ec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
