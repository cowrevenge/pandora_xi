/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10098140 */
#define XI_TYPED
#include "send_0x0E8_camp_b_10098140.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t send_0x0E8_camp_b(struct o_10098140_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_170 == 0x1cu)
    {
        eax = self->f_170;
        edx = in_edx;
    }
    else
    {
        eax = self->f_170;
        if (eax == 0x1fu)
        {
            edx = in_edx;
        }
        else
        {
            if (((self->f_120 >> 8u) & 2u) == 0u)
            {
                eax = self->f_120;
                edx = in_edx;
            }
            else
            {
                t1 = self->f_78;
                *out_eax = t1;
                *out_ecx = (uintptr_t)self;
                *out_edx = in_edx;
                t2 = ((uint32_t)gcZoneSendQueSearch((uintptr_t)((struct o_10098140_0 *)(*out_ecx)), t1, t1, t1, (uintptr_t)((struct o_10098140_0 *)(*out_ecx)), 0u, edx, edx, 0xe8u, out_eax, out_ecx, out_edx, 0xe8u, t1, t1));
                t3 = (*out_ecx);
                t4 = (*out_edx);
                if (t2 == 0u)
                {
                    eax = t2;
                    edx = t4;
                }
                else
                {
                    eax = t2;
                    ecx = t3;
                    edx = t4;
                    *out_eax = (uint32_t)eax;
                    *out_edx = edx;
                    t5 = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)eax), (uintptr_t)8u, (uintptr_t)0u);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0E8_camp_b(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) send_0x0E8_camp_b((struct o_10098140_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
